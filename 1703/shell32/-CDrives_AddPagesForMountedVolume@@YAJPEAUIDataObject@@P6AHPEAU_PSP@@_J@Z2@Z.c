/*
 * XREFs of ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180265AC0
 * Callers:
 *     CDrives_AddPages @ 0x180269540 (CDrives_AddPages.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x1800B5808 (IDLData_InitializeClipboardFormats.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x18019FC60 (DragQueryFileAorW.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180265CB8 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180266324 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     CreatePropertySheetPageW @ 0x1804B33A0 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1804B3500 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CDrives_AddPagesForMountedVolume(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v7; // ebx
  HRESULT v8; // eax
  __int64 v9; // rdx
  HPROPSHEETPAGE v10; // rax
  struct _PSP *v11; // rbx
  UINT DriveTypeW; // eax
  STGMEDIUM v14; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  int v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+5Ch] [rbp-A4h]
  int v19; // [rsp+60h] [rbp-A0h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+70h] [rbp-90h] BYREF
  struct CDriveProps *v21; // [rsp+E0h] [rbp-20h] BYREF
  int v22; // [rsp+14Ch] [rbp+4Ch]
  void *ppv[2]; // [rsp+150h] [rbp+50h] BYREF
  WCHAR pszPath[264]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  IDLData_InitializeClipboardFormats();
  v16 = 0LL;
  v18 = -1;
  v15 = g_cfMountedVolume;
  memset(&v14, 0, sizeof(v14));
  lpVtbl = a1->lpVtbl;
  v17 = 1;
  v19 = 1;
  v7 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v15, &v14);
  if ( v7 >= 0 )
  {
    memset_0(&constPropSheetPagePointer, 0, 0xE0uLL);
    DragQueryFileAorW(v14.hBitmap, 0, (char *)pszPath, 0x104u, 0, 0);
    ppv[0] = 0LL;
    v8 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = CreateDriveProps((struct IShellItem *)ppv[0], &v21);
      v7 = v8;
      if ( v8 >= 0 )
      {
        constPropSheetPagePointer.dwFlags = 0;
        constPropSheetPagePointer.hInstance = g_hinst;
        constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
        constPropSheetPagePointer.dwSize = 224;
        constPropSheetPagePointer.pszTemplate = (LPCWSTR)1080;
        v22 = 1;
        v10 = CreatePropertySheetPageW(&constPropSheetPagePointer);
        v11 = v10;
        if ( v10 )
        {
          if ( !a2(v10, a3) )
            DestroyPropertySheetPage(v11);
          DriveTypeW = GetDriveTypeW(pszPath);
          CDrives_AddPagesHelper(&constPropSheetPagePointer, DriveTypeW, (int (*)(struct _PSP *, __int64))a2, a3);
          v7 = 0;
        }
        else
        {
          v7 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x728,
            (__int64)"shell\\shell32\\drvx.cpp",
            (const char *)0x8007000ELL);
        }
        goto LABEL_12;
      }
      v9 = 1822LL;
    }
    else
    {
      v9 = 1821LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v8);
LABEL_12:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppv);
  }
  ReleaseStgMedium(&v14);
  return (unsigned int)v7;
}
