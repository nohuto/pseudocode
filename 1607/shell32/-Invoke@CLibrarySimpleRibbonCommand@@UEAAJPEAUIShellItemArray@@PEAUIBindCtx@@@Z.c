/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D4170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x180014AEC (s_GetShellItemBasedOnSelectionModel.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18008F9FC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PickIconDlg @ 0x180260C10 (PickIconDlg.c)
 *     SHLoadLibraryFromItem @ 0x1802D7B74 (SHLoadLibraryFromItem.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18043562C (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     s_GetLibraryPinnedState @ 0x1804D4D1C (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x1804D4F18 (s_LSCTToFolderType.c)
 *     SetLibraryPinStateOnItem @ 0x1804E3320 (SetLibraryPinStateOnItem.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804E4908 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804E4940 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x1804E4A78 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1804E5530 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // r8d
  struct IUnknown *v6; // rdx
  unsigned int v7; // edi
  int ShellItemBasedOnSelectionModel; // esi
  int v9; // eax
  IUnknown *v10; // rcx
  int v11; // eax
  HWND v12; // rbx
  int v13; // eax
  IUnknown *v14; // rcx
  int v15; // eax
  IUnknown *v16; // rcx
  int Instance; // eax
  CManageLibraryTaskBase *v18; // rbx
  _BYTE v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  int piIconIndex; // [rsp+34h] [rbp-CCh] BYREF
  HWND hwnd; // [rsp+38h] [rbp-C8h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  HWND hWndParent[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v3 = *((_DWORD *)this + 4);
  v6 = (struct IUnknown *)*((_QWORD *)this - 1);
  v7 = 0;
  v26[0] = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, v6, v3, v26);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_34;
  v9 = *((_DWORD *)this + 4);
  if ( !v9 )
  {
    GetWindowFromSite(*((IUnknown **)this - 1), hWndParent);
    v13 = CManageLibraryDialog::ShowDialog(v26[0], hWndParent[0], 0LL, 0LL, LMD_DEFAULT);
    goto LABEL_33;
  }
  if ( v9 != 1 )
  {
    if ( v9 == 2 )
    {
      v14 = (IUnknown *)*((_QWORD *)this - 1);
      phwnd = 0LL;
      IUnknown_GetWindow(v14, &phwnd);
      hwnd = 0LL;
      v15 = CSaveLocationsTask::s_CreateInstance(phwnd, v26[0], 7LL, &hwnd);
      v12 = hwnd;
      if ( v15 < 0 )
        goto LABEL_15;
      *((_DWORD *)hwnd + 14) |= 0x10u;
LABEL_14:
      ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v12);
LABEL_15:
      if ( v12 )
        CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v12);
      goto LABEL_34;
    }
    if ( v9 != 3 )
    {
      if ( (unsigned int)(v9 - 8) > 4 )
        goto LABEL_34;
      v10 = (IUnknown *)*((_QWORD *)this - 1);
      phwnd = 0LL;
      IUnknown_GetWindow(v10, &phwnd);
      hwnd = 0LL;
      v11 = CSaveLocationsTask::s_CreateInstance(phwnd, v26[0], 7LL, &hwnd);
      v12 = hwnd;
      if ( v11 < 0 )
        goto LABEL_15;
      ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((unsigned int *)this + 4), hWndParent);
      if ( ShellItemBasedOnSelectionModel < 0 )
        goto LABEL_15;
      *(_OWORD *)(v12 + 19) = *(_OWORD *)hWndParent;
      *((_DWORD *)v12 + 14) |= 2u;
      goto LABEL_14;
    }
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v26[0], v20);
    if ( ShellItemBasedOnSelectionModel < 0 )
      goto LABEL_34;
    LOBYTE(v7) = v20[0] == 0;
    v13 = SetLibraryPinStateOnItem(v26[0], v7);
LABEL_33:
    ShellItemBasedOnSelectionModel = v13;
    goto LABEL_34;
  }
  phwnd = 0LL;
  ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                     (__int64)v26[0],
                                     0,
                                     (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                     &phwnd);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    memset_0(pszIconFile, 0, 0x208uLL);
    piIconIndex = 0;
    if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) >= 0 )
    {
      ShellItemBasedOnSelectionModel = StringCchCopyW((char *)pszIconFile, 260LL, (char *)pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        piIconIndex = PathParseIconLocationW(pszIconFile);
      CoTaskMemFree(pv);
    }
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
      v16 = (IUnknown *)*((_QWORD *)this - 1);
      hwnd = 0LL;
      IUnknown_GetWindow(v16, &hwnd);
      if ( PickIconDlg(hwnd, pszIconFile, 0x104u, &piIconIndex) )
      {
        ShellItemBasedOnSelectionModel = 0;
        hWndParent[0] = 0LL;
        Instance = CSaveLocationsTask::s_CreateInstance(hwnd, v26[0], 7LL, hWndParent);
        v18 = (CManageLibraryTaskBase *)hWndParent[0];
        if ( Instance >= 0 )
        {
          ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(
                                             (CSaveLocationsTask *)hWndParent[0],
                                             pszIconFile,
                                             piIconIndex);
          if ( ShellItemBasedOnSelectionModel >= 0 )
            ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v18);
        }
        if ( v18 )
          CManageLibraryTaskBase::Release(v18);
      }
      else
      {
        ShellItemBasedOnSelectionModel = -2147467259;
      }
    }
  }
  if ( phwnd )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
LABEL_34:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v26);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
