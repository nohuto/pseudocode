/*
 * XREFs of ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18030A148
 * Callers:
 *     ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z @ 0x180309FF8 (-_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180309164 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU(
        CEnumExplorerCommandOverIContextMenu *this,
        struct IObjectCollection *a2,
        struct IContextMenu3 *a3,
        HMENU a4)
{
  int MenuItemCount; // esi
  int Error; // ebx
  UINT v9; // edi
  const struct _GUID *v10; // r9
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v13[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v14; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v15[526]; // [rsp+92h] [rbp-6Eh] BYREF

  MenuItemCount = GetMenuItemCount(a4);
  if ( MenuItemCount == -1 )
    Error = ResultFromKnownLastError();
  else
    Error = 0;
  v14 = 0;
  memset_0(v15, 0, 0x206uLL);
  v9 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      if ( Error < 0 )
        return (unsigned int)Error;
      mii.cbSize = 80;
      mii.fMask = 322;
      memset_0(&mii.fType, 0, 0x48uLL);
      mii.cch = 260;
      mii.dwTypeData = &v14;
      if ( GetMenuItemInfoW(a4, v9, 1024, &mii) )
        break;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_9;
LABEL_13:
      if ( (int)++v9 >= MenuItemCount )
        return (unsigned int)Error;
    }
    Error = 0;
LABEL_9:
    if ( (mii.fType & 0x800) == 0 )
    {
      *(_QWORD *)v13 = 0LL;
      Error = CExplorerSubCommandOverIContextMenu_CreateInstance(a3, mii.wID - 1, &v14, v10, (void **)v13);
      if ( Error >= 0 )
        Error = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, *(_QWORD *)v13);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
    }
    goto LABEL_13;
  }
  return (unsigned int)Error;
}
