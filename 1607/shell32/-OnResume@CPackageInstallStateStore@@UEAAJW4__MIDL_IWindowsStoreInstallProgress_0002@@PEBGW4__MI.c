/*
 * XREFs of ?OnResume@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@@Z @ 0x1804155F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180416A74 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnResume(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8

  result = 0LL;
  if ( a2 != 2 )
  {
    v5 = 3LL;
    if ( a2 == 1 )
      v5 = 6LL;
    return CPackageInstallStateStore::_WriteInstallationState(6LL, a3, v5, 0LL, 0, 0, 0);
  }
  return result;
}
