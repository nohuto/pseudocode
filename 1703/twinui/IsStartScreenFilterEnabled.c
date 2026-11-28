/*
 * XREFs of IsStartScreenFilterEnabled @ 0x1800B62F0
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180087FB0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801D102C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801D156C (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     _anonymous_namespace_::queryLockdownMode @ 0x1800B6320 (_anonymous_namespace_--queryLockdownMode.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800B67A0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x1800B684C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18049A980 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

__int64 __fastcall IsStartScreenFilterEnabled(_LOCKDOWN_FEATURE a1, void *a2)
{
  _LOCKDOWN_MODE LockdownMode; // eax
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  ATL::CRegKey filterKey; // [rsp+20h] [rbp-28h] BYREF
  unsigned int enablementBits; // [rsp+50h] [rbp+8h] BYREF

  LockdownMode = anonymous_namespace_::queryLockdownMode(a1, a2);
  v4 = 0;
  if ( LockdownMode <= UNDEFINED )
    return 0LL;
  if ( LockdownMode <= ASSIGNED_ACCESS )
    return 1LL;
  if ( LockdownMode != NORMAL )
    return 0LL;
  memset(&filterKey, 0, sizeof(filterKey));
  if ( !ATL::CRegKey::Open(&filterKey, (HKEY__ *)0xFFFFFFFF80000002LL, kioskModeRegKeyWsz, v3)
    && !ATL::CRegKey::QueryDWORDValue(&filterKey, kioskModeRegValWsz, &enablementBits) )
  {
    LOBYTE(v4) = enablementBits != 0;
  }
  ATL::CRegKey::Close(&filterKey);
  return v4;
}
