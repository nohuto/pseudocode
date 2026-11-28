/*
 * XREFs of CDrives_AddPages @ 0x180269540
 * Callers:
 *     <none>
 * Callees:
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x1800905AC (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180265A68 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180265AC0 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180265CB8 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x1802665B8 (-CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 *     DataObj_GetHIDA @ 0x180473018 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CDrives_AddPages(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  const struct _IDA *HIDA; // rax
  const struct _IDA *v7; // rsi
  UINT v8; // r14d
  struct _ITEMIDLIST_ABSOLUTE *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int DriveNumberW; // eax
  int DriveTypeW; // eax
  struct _PROPSHEETPAGEW v15; // [rsp+20h] [rbp-E0h] BYREF
  struct CDriveProps *v16; // [rsp+90h] [rbp-70h] BYREF
  STGMEDIUM v17; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v18[528]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  memset(&v17, 0, sizeof(v17));
  HIDA = (const struct _IDA *)DataObj_GetHIDA(a1, &v17);
  v7 = HIDA;
  if ( !HIDA )
  {
    CDrives_AddPagesForMountedVolume(a1, a2, a3);
    goto LABEL_19;
  }
  v8 = 0;
  if ( !HIDA->cidl )
  {
LABEL_19:
    v11 = 0;
    goto LABEL_20;
  }
  while ( 1 )
  {
    v9 = IDA_ILClone(v7, v8);
    if ( !v9 )
      break;
    memset_0(&v15, 0, 0xE0uLL);
    v10 = CreateDriveProps((const ITEMIDLIST *)v9, &v16);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x741,
        (__int64)"shell\\shell32\\drvx.cpp",
        (const char *)(unsigned int)v10);
      CoTaskMemFree(v9);
      goto LABEL_20;
    }
    v15.dwFlags = 0;
    v15.hInstance = g_hinst;
    v15.dwSize = 224;
    v15.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
    v15.pszTemplate = (LPCWSTR)1080;
    memset_0(v18, 0, 0x208uLL);
    if ( v7->cidl > 1 )
    {
      (*(void (__fastcall **)(struct CDriveProps *, _BYTE *, __int64))(*(_QWORD *)v16 + 40LL))(v16, v18, 260LL);
      v15.dwFlags = 8;
      v15.pszTitle = (LPCWSTR)v18;
    }
    if ( !(unsigned int)CDrives_AddPage(&v15, (__int64 (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3) )
    {
      CoTaskMemFree(v9);
      goto LABEL_19;
    }
    if ( v7->cidl == 1 )
    {
      DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v16 + 1));
      if ( DriveNumberW == -1 )
        DriveTypeW = GetDriveTypeW(*((LPCWSTR *)v16 + 1));
      else
        DriveTypeW = DriveType(DriveNumberW);
      CDrives_AddPagesHelper(&v15, DriveTypeW, (__int64 (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3);
    }
    CoTaskMemFree(v9);
    if ( ++v8 >= v7->cidl )
      goto LABEL_19;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x73E,
    (__int64)"shell\\shell32\\drvx.cpp",
    (const char *)0x8007000ELL);
LABEL_20:
  ReleaseStgMedium(&v17);
  return v11;
}
