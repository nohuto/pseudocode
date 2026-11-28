/*
 * XREFs of DoCustomizeColumns @ 0x18044D6AC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180284480 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180343250 (-Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18028ED98 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z @ 0x18044C724 (--0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z.c)
 *     ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x18044CAC8 (-ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall DoCustomizeColumns(HWND hWndParent, IUnknown *punk)
{
  HRESULT v4; // ebx
  void (*Release)(void); // rax
  IUnknown *punka; // [rsp+20h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-48h] BYREF
  LPARAM v9[6]; // [rsp+30h] [rbp-40h] BYREF

  if ( (int)SHExtCoCreateFromRegKey(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"ColumnChooserDialog",
              &GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802,
              (void **)&punka) >= 0 )
  {
    IUnknown_SetSite(punka, punk);
    v4 = ((__int64 (__fastcall *)(IUnknown *, HWND))punka->lpVtbl[1].QueryInterface)(punka, hWndParent);
    IUnknown_SetSite(punka, 0LL);
    Release = (void (*)(void))punka->lpVtbl->Release;
LABEL_5:
    Release();
    return (unsigned int)v4;
  }
  v4 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &ppvOut);
  if ( v4 >= 0 )
  {
    CColumnDlg::CColumnDlg((CColumnDlg *)v9, (struct IColumnManager *)ppvOut);
    v4 = CColumnDlg::ShowDialog((LPARAM)v9, hWndParent);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    LocalFree((HLOCAL)v9[3]);
    Release = *(void (**)(void))(*(_QWORD *)v9[0] + 16LL);
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
