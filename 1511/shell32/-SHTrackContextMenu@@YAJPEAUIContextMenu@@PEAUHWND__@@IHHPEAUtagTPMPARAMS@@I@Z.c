/*
 * XREFs of ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180374B50
 * Callers:
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x180374D98 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x180414908 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804A6234 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 * Callees:
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x1803754E4 (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 *     SetICIKeyModifiers @ 0x1804F3D0C (SetICIKeyModifiers.c)
 *     _SHPrettyMenu @ 0x1804F3E48 (_SHPrettyMenu.c)
 */

__int64 __fastcall SHTrackContextMenu(
        struct IContextMenu *a1,
        HWND a2,
        int a3,
        int a4,
        int y,
        struct tagTPMPARAMS *lptpm)
{
  HMENU PopupMenu; // r14
  signed int Error; // edi
  HWND hwnd; // rbp
  UINT v13; // esi
  BOOL v14; // eax
  __int16 v15; // bx
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  HWND v19; // [rsp+48h] [rbp-C0h]
  __int64 v20; // [rsp+50h] [rbp-B8h]
  int v21; // [rsp+68h] [rbp-A0h]

  PopupMenu = CreatePopupMenu();
  if ( PopupMenu || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = ((__int64 (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, __int64, int, _DWORD))a1->lpVtbl->QueryContextMenu)(
              a1,
              PopupMenu,
              0LL,
              1LL,
              0x7FFF,
              0);
    if ( Error >= 0 )
    {
      if ( a2 )
      {
        hwnd = a2;
      }
      else
      {
        hwnd = _CreateWindowForContextMenu(a1);
        if ( hwnd )
          goto LABEL_9;
        Error = ResultFromKnownLastError();
      }
      if ( Error >= 0 )
      {
LABEL_9:
        v13 = a3 & 0xFFFFFE7F | 0x100;
        if ( (unsigned int)IsBiDiLocalizedSystemEx() )
          v13 |= 0x8000u;
        SHPrettyMenu(PopupMenu);
        v14 = TrackPopupMenuEx(PopupMenu, v13, a4, y, hwnd, lptpm);
        v15 = v14;
        if ( v14 )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_15;
        }
        memset_0(&v18, 0, 0x64uLL);
        v17 = 104;
        v21 = 1;
        v20 = (unsigned __int16)(v15 - 1);
        v19 = hwnd;
        v18 = 0x4000000;
        SetICIKeyModifiers(&v18);
        ((void (__fastcall *)(struct IContextMenu *, int *))a1->lpVtbl->InvokeCommand)(a1, &v17);
LABEL_15:
        if ( !a2 )
          DestroyWindow(hwnd);
      }
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)Error;
}
