/*
 * XREFs of ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803848C4
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180382DC0 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x180383800 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180096408 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180385614 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x18038C898 (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_EndUninstallHelper(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        int a3,
        bool *a4)
{
  bool v6; // bp
  int PackageTilesFolder; // eax
  struct ICachedFolderPath *v8; // rbx
  int v9; // edi
  int v10; // eax
  bool v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+24h] [rbp-44h] BYREF
  struct ICachedFolderPath *v14; // [rsp+28h] [rbp-40h] BYREF

  if ( a4 )
    *a4 = 0;
  v13 = 0;
  v6 = 0;
  v12 = 0;
  if ( a3 )
    goto LABEL_11;
  v14 = 0LL;
  PackageTilesFolder = GetPackageTilesFolder(a2, &v14);
  v8 = v14;
  v9 = PackageTilesFolder;
  if ( PackageTilesFolder >= 0 )
  {
    (*(void (__fastcall **)(struct ICachedFolderPath *, __int64, __int64))(*(_QWORD *)v14 + 40LL))(v14, 1LL, 1LL);
    v9 = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, int *))(*(_QWORD *)v8 + 64LL))(v8, &v13);
    if ( (unsigned int)IsErrorNotFoundHResult(v9) )
      v9 = 0;
    (*(void (__fastcall **)(struct ICachedFolderPath *, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, 0LL);
  }
  if ( v8 )
    (*(void (__fastcall **)(struct ICachedFolderPath *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v9 >= 0 )
  {
LABEL_11:
    v10 = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 1, &v12);
    v6 = v12;
    v9 = v10;
  }
  if ( a4 && (v13 || v6) )
    *a4 = 1;
  return (unsigned int)v9;
}
