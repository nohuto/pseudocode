/*
 * XREFs of ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x180414C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1804166EC (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 */

__int64 __fastcall CPackageInstallStateStore::EndInstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  __int64 v6; // r9
  char v8; // [rsp+30h] [rbp-28h]
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  if ( a4 < 0 )
  {
    v6 = 5LL;
  }
  else
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_PackageInformation, 0LL, 1u, &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, a3, 2LL) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 120LL))(ppv, 0LL);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v6 = 0LL;
  }
  v8 = 0;
  return CPackageInstallStateStore::_WriteInstallationState(this, a2, a3, v6, 0, 0, v8, 0);
}
