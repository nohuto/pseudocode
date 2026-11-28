/*
 * XREFs of ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803F21DC
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803F04E0 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x1803F0FC0 (-EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x180127910 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1803F2FCC (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x1803FA6AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_EndUninstallHelper(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        int a3,
        bool *a4)
{
  bool v6; // bp
  int PackageTilesFolder; // esi
  struct ICachedFolderPath *v8; // rbx
  int v9; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  int v12; // [rsp+24h] [rbp-44h] BYREF
  struct ICachedFolderPath *v13; // [rsp+28h] [rbp-40h] BYREF

  if ( a4 )
    *a4 = 0;
  v12 = 0;
  v6 = 0;
  LOBYTE(SecuritySet) = 0;
  if ( a3 )
    goto LABEL_9;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&v13);
  PackageTilesFolder = GetPackageTilesFolder(a2, &v13);
  if ( PackageTilesFolder >= 0 )
  {
    v8 = v13;
    (*(void (__fastcall **)(struct ICachedFolderPath *, __int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, 1LL, 1LL);
    PackageTilesFolder = (*(__int64 (__fastcall **)(struct ICachedFolderPath *, int *))(*(_QWORD *)v8 + 64LL))(v8, &v12);
    if ( (unsigned int)IsErrorNotFoundHResult(PackageTilesFolder) )
      PackageTilesFolder = 0;
    (*(void (__fastcall **)(struct ICachedFolderPath *, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, 0LL);
  }
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)&v13);
  if ( PackageTilesFolder >= 0 )
  {
LABEL_9:
    v9 = CPackageInstallStateStore::_WriteUninstallationState(this, a2, 1, (bool *)&SecuritySet);
    v6 = SecuritySet;
    PackageTilesFolder = v9;
  }
  if ( a4 && (v12 || v6) )
    *a4 = 1;
  return (unsigned int)PackageTilesFolder;
}
