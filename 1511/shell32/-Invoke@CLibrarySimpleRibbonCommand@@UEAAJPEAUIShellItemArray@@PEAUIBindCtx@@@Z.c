/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D13B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     PickIconDlg @ 0x1802255D0 (PickIconDlg.c)
 *     SHLoadLibraryFromItem @ 0x1802782AC (SHLoadLibraryFromItem.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x18041A208 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     sub_1804D20A0 @ 0x1804D20A0 (sub_1804D20A0.c)
 *     sub_1804D2178 @ 0x1804D2178 (sub_1804D2178.c)
 *     sub_1804D2430 @ 0x1804D2430 (sub_1804D2430.c)
 *     SetLibraryPinStateOnItem @ 0x1804E06CC (SetLibraryPinStateOnItem.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804E1EA8 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804E1EFC (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x1804E205C (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1804E2C24 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v3; // r8
  __int64 v6; // rdx
  unsigned int v7; // esi
  int v8; // r14d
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
  HWND hWndParent[2]; // [rsp+38h] [rbp-C8h] BYREF
  HWND hwnd; // [rsp+48h] [rbp-B8h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItem *v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v3 = *((unsigned int *)this + 4);
  v6 = *((_QWORD *)this - 1);
  v7 = 0;
  v26[0] = 0LL;
  v8 = sub_1804D2178(a2, v6, v3, v26);
  if ( v8 < 0 )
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
      v8 = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v12);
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
      v8 = sub_1804D2430(*((unsigned int *)this + 4), hWndParent);
      if ( v8 < 0 )
        goto LABEL_15;
      *(_OWORD *)(v12 + 19) = *(_OWORD *)hWndParent;
      *((_DWORD *)v12 + 14) |= 2u;
      goto LABEL_14;
    }
    v8 = sub_1804D20A0(v26[0], v20);
    if ( v8 < 0 )
      goto LABEL_34;
    LOBYTE(v7) = v20[0] == 0;
    v13 = SetLibraryPinStateOnItem(v26[0], v7);
LABEL_33:
    v8 = v13;
    goto LABEL_34;
  }
  phwnd = 0LL;
  v8 = SHLoadLibraryFromItem((__int64)v26[0], 0, (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9, &phwnd);
  if ( v8 >= 0 )
  {
    memset_0(pszIconFile, 0, 0x208uLL);
    piIconIndex = 0;
    if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) >= 0 )
    {
      v8 = StringCchCopyW((char *)pszIconFile, 260LL, (char *)pv);
      if ( v8 >= 0 )
        piIconIndex = PathParseIconLocationW(pszIconFile);
      CoTaskMemFree(pv);
    }
    if ( v8 >= 0 )
    {
      v16 = (IUnknown *)*((_QWORD *)this - 1);
      hwnd = 0LL;
      IUnknown_GetWindow(v16, &hwnd);
      if ( PickIconDlg(hwnd, pszIconFile, 0x104u, &piIconIndex) )
      {
        v8 = 0;
        hWndParent[0] = 0LL;
        Instance = CSaveLocationsTask::s_CreateInstance(hwnd, v26[0], 7LL, hWndParent);
        v18 = (CManageLibraryTaskBase *)hWndParent[0];
        if ( Instance >= 0 )
        {
          v8 = CSaveLocationsTask::SetLibraryIcon((CSaveLocationsTask *)hWndParent[0], pszIconFile, piIconIndex);
          if ( v8 >= 0 )
            v8 = CManageLibraryTaskBase::RunTask(v18);
        }
        if ( v18 )
          CManageLibraryTaskBase::Release(v18);
      }
      else
      {
        v8 = -2147467259;
      }
    }
  }
  if ( phwnd )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
LABEL_34:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v26);
  return (unsigned int)v8;
}
