/*
 * XREFs of ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x180414C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x180415FB0 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1804164CC (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180416A74 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180416D14 (-s_IsInstallingType@CPackageInstallStateStore@@CA_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 */

__int64 __fastcall CPackageInstallStateStore::End(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  bool v5; // al
  const unsigned __int16 *v6; // rdx
  CPackageInstallStateStore *v7; // rcx

  v3 = 0;
  if ( (_DWORD)a2 != 3 )
  {
    v5 = (unsigned __int8)CPackageInstallStateStore::s_IsInstallingType((unsigned int)a2, a2, (unsigned int)a2) == 0;
    if ( (_DWORD)v7 == 2 )
    {
      if ( CPackageInstallStateStore::_GetCurrentInstallationState(v7, v6, a3) != -1 )
        return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(v7, a3, 0LL, 0LL, 0, 0, 0);
      v5 = 0;
    }
    if ( !v5 )
      return (unsigned int)CPackageInstallStateStore::_OnInstallationComplete(v7, a3, 0);
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(v7, a3, 0LL, 0LL, 0, 0, 0);
  }
  return v3;
}
