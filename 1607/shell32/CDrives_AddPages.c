/*
 * XREFs of CDrives_AddPages @ 0x180315170
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x180045510 (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1803119B8 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180311A14 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180311BC8 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180312214 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 *     DataObj_GetHIDA @ 0x1804F1B70 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CDrives_AddPages(
        struct IDataObject *a1,
        __int64 (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  const struct _IDA *HIDA; // rax
  const void *v7; // rcx
  const struct _IDA *v8; // rbx
  UINT v9; // edi
  struct _ITEMIDLIST_ABSOLUTE *v10; // r15
  int DriveTypeW; // eax
  struct _PROPSHEETPAGEW v13; // [rsp+20h] [rbp-E0h] BYREF
  struct CDriveProps *v14; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPath[260]; // [rsp+ACh] [rbp-54h] BYREF
  int iDrive; // [rsp+2B4h] [rbp+1B4h]
  struct tagSTGMEDIUM v17; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v18[528]; // [rsp+330h] [rbp+230h] BYREF

  HIDA = (const struct _IDA *)DataObj_GetHIDA(a1, &v17);
  v8 = HIDA;
  if ( HIDA )
  {
    v9 = 0;
    if ( HIDA->cidl )
    {
      do
      {
        v10 = IDA_ILClone(v8, v9);
        if ( v10 )
        {
          memset_0(&v13, 0, 0x2E8uLL);
          if ( (int)CreateDrivePropsFromPidl((const ITEMIDLIST *)v10, &v14) >= 0
            && (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(*(_QWORD *)v14 + 48LL))(
                 v14,
                 pszPath,
                 260LL) >= 0 )
          {
            v13.dwFlags = 0;
            v13.hInstance = g_hinst;
            v13.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
            v13.dwSize = 744;
            v13.pszTemplate = (LPCWSTR)1080;
            iDrive = PathGetDriveNumberW(pszPath);
            memset_0(v18, 0, 0x208uLL);
            if ( v8->cidl > 1 )
            {
              (*(void (__fastcall **)(struct CDriveProps *, _BYTE *, __int64))(*(_QWORD *)v14 + 40LL))(v14, v18, 260LL);
              v13.dwFlags = 8;
              v13.pszTitle = (LPCWSTR)v18;
            }
            if ( !(unsigned int)CDrives_AddPage(&v13, a2, a3) )
              break;
            if ( v8->cidl == 1 )
            {
              if ( iDrive == -1 )
                DriveTypeW = GetDriveTypeW(pszPath);
              else
                DriveTypeW = DriveType(iDrive);
              CDrives_AddPagesHelper(&v13, DriveTypeW, a2, a3);
            }
          }
          CoTaskMemFree(v10);
        }
        ++v9;
      }
      while ( v9 < v8->cidl );
    }
    ReleaseStgMediumHGLOBAL(v7, &v17);
  }
  else
  {
    CDrives_AddPagesForMountedVolume(a1, (unsigned int (__fastcall *)(HPROPSHEETPAGE, __int64))a2, a3);
  }
  return 0LL;
}
