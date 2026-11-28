/*
 * XREFs of ?OnCancel@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x180415390
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1804164CC (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180416A74 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180416D14 (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnCancel(__int64 a1, __int64 a2, __int64 a3)
{
  CPackageInstallStateStore *v4; // rcx
  unsigned int v5; // r9d
  const unsigned __int16 *v6; // r10
  char v8; // [rsp+28h] [rbp-20h]

  if ( (_DWORD)a2 == 1 )
  {
    v8 = 0;
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(a1, a3, 0LL, 0LL, 0, v8, 1);
  }
  if ( (unsigned __int8)CPackageInstallStateStore::s_IsInstallingType((unsigned int)a2, a2, a3) )
    return (unsigned int)CPackageInstallStateStore::_OnInstallationComplete(v4, v6, 1);
  return v5;
}
