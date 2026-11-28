/*
 * XREFs of ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180311A14
 * Callers:
 *     CDrives_AddPages @ 0x180315170 (CDrives_AddPages.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180045D84 (IDLData_InitializeClipboardFormats.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x180261C30 (DragQueryFileAorW.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180311BC8 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180312214 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 *     CreatePropertySheetPageW @ 0x180530810 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1805308FC (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CDrives_AddPagesForMountedVolume(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rbx
  UINT DriveTypeW; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  int v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+4Ch] [rbp-B4h]
  int v16; // [rsp+50h] [rbp-B0h]
  STGMEDIUM v17; // [rsp+58h] [rbp-A8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+70h] [rbp-90h] BYREF
  struct CDriveProps *v19; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszName[260]; // [rsp+FCh] [rbp-4h] BYREF
  int v21; // [rsp+304h] [rbp+204h]
  int v22; // [rsp+354h] [rbp+254h]

  IDLData_InitializeClipboardFormats();
  v13 = 0LL;
  v15 = -1;
  v12 = g_cfMountedVolume;
  lpVtbl = a1->lpVtbl;
  v14 = 1;
  v16 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v12, &v17) >= 0 )
  {
    memset_0(&constPropSheetPagePointer, 0, 0x2E8uLL);
    DragQueryFileAorW(v17.hBitmap, 0, (char *)pszName, 0x104u, 0, 0);
    ppidl = 0LL;
    if ( SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL) >= 0 )
    {
      if ( CreateDrivePropsFromPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl, &v19) >= 0 )
      {
        constPropSheetPagePointer.dwFlags = 0;
        v21 = -1;
        constPropSheetPagePointer.hInstance = g_hinst;
        constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
        constPropSheetPagePointer.dwSize = 744;
        constPropSheetPagePointer.pszTemplate = (LPCWSTR)1080;
        v22 = 1;
        v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v8 = v7;
        if ( v7 && !a2(v7, a3) )
          DestroyPropertySheetPage(v8);
        DriveTypeW = GetDriveTypeW(pszName);
        CDrives_AddPagesHelper(&constPropSheetPagePointer, DriveTypeW, (int (*)(struct _PSP *, __int64))a2, a3);
      }
      CoTaskMemFree(ppidl);
    }
    ReleaseStgMedium(&v17);
  }
  return 0LL;
}
