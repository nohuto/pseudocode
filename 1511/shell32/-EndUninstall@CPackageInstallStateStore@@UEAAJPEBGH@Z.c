/*
 * XREFs of ?EndUninstall@CPackageInstallStateStore@@UEAAJPEBGH@Z @ 0x1803F0FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803F21DC (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 *     ?_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z @ 0x1803F2850 (-_LogUninstallStateChange@CPackageInstallStateStore@@AEAAXPEBGJ_N@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::EndUninstall(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v4; // eax
  CPackageInstallStateStore *v5; // rcx
  unsigned int v6; // ebx
  bool v8; // [rsp+48h] [rbp+20h] BYREF

  v4 = CPackageInstallStateStore::_EndUninstallHelper(this, a2, a3, &v8);
  v6 = v4;
  if ( v4 < 0 || v8 )
    CPackageInstallStateStore::_LogUninstallStateChange(v5, a2, v4, 1);
  return v6;
}
