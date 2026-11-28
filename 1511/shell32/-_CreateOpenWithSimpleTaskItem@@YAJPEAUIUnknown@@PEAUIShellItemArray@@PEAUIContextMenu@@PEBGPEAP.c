/*
 * XREFs of ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180272C74
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18026E668 (-Create_MultiItemsDefaultCommand@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18026EA24 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800CB44C (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800CB4C4 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x180266904 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?_GetMenuItemString@@YAJPEAUHMENU__@@IPEAPEAG@Z @ 0x180273E38 (-_GetMenuItemString@@YAJPEAUHMENU__@@IPEAPEAG@Z.c)
 *     ContextMenu_GetCommandStringHelp @ 0x1804F2A90 (ContextMenu_GetCommandStringHelp.c)
 *     SHGetContextMenuOfSelection @ 0x1804F81A0 (SHGetContextMenuOfSelection.c)
 */

__int64 __fastcall _CreateOpenWithSimpleTaskItem(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IContextMenu *a3,
        WCHAR *a4,
        struct CSimpleTaskItem **a5,
        unsigned int *a6)
{
  int v8; // eax
  int Error; // esi
  HMENU PopupMenu; // r14
  unsigned int MenuDefaultItem; // eax
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  int v14; // eax
  WCHAR *p_pszIconFile; // rcx
  struct CSimpleTaskItem *v16; // rax
  struct CSimpleTaskItem **v17; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct CSimpleTaskItem **v20; // [rsp+38h] [rbp-C8h]
  struct CSimpleTaskItem *v21; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[16]; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v24[104]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile; // [rsp+130h] [rbp+30h] BYREF
  char v26[542]; // [rsp+132h] [rbp+32h] BYREF

  v20 = a5;
  *a5 = 0LL;
  if ( a6 )
    *a6 = -1;
  if ( a3 )
    v8 = ((__int64 (__fastcall *)(struct IContextMenu *, GUID *, IUnknown **))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_000214e4_0000_0000_c000_000000000046,
           &punk);
  else
    v8 = SHGetContextMenuOfSelection(a1, a2);
  Error = v8;
  if ( v8 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v22, a1);
      IUnknown_SetSite(punk, a1);
      Error = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, PopupMenu, 0LL);
      if ( Error >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        v12 = MenuDefaultItem;
        if ( MenuDefaultItem == -1 )
        {
          Error = ResultFromKnownLastError();
        }
        else
        {
          if ( a6 )
            *a6 = MenuDefaultItem;
          Error = _GetMenuItemString(PopupMenu, MenuDefaultItem, (unsigned __int16 **)&pv);
          if ( Error >= 0 )
          {
            v13 = v12 - 1;
            ContextMenu_GetCommandStringHelp(punk, v13, v24, 100LL);
            pszIconFile = 0;
            memset_0(v26, 0, 0x21AuLL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64))punk->lpVtbl[1].Release)(punk, v13, 20LL) >= 0 )
            {
              v14 = PathParseIconLocationW(&pszIconFile);
              p_pszIconFile = &pszIconFile;
              if ( !v14 )
                p_pszIconFile = a4;
              a4 = p_pszIconFile;
            }
            Error = Create_SimpleTaskItem((const unsigned __int16 *)pv, a4, v24, (char ***)&v21);
            if ( Error >= 0 )
            {
              v16 = v21;
              *((_QWORD *)v21 + 3) = _OnDefaultVerb;
              v17 = v20;
              *(_OWORD *)v16 = UICID_DefaultVerb;
              *v17 = v16;
            }
            CoTaskMemFree(pv);
          }
        }
      }
      IUnknown_SetSite(punk, 0LL);
      DestroyMenu(PopupMenu);
      CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v22);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Error;
}
