/*
 * XREFs of IsStartScreenFilterEnabled @ 0x180185AA0
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180071680 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800FD1B0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1802D7B94 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1802D80F8 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ @ 0x1803FC514 (-ShouldStartOpenOnUnlock@XamlLauncher@@AEAA_NXZ.c)
 * Callees:
 *     _anonymous_namespace_::queryLockdownMode @ 0x180185AD4 (_anonymous_namespace_--queryLockdownMode.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180185EB0 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180185F0C (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18056645C (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 */

__int64 IsStartScreenFilterEnabled()
{
  int LockdownMode; // eax
  unsigned int v1; // r9d
  unsigned int v2; // ebx
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF

  LockdownMode = anonymous_namespace_::queryLockdownMode();
  v2 = 0;
  if ( LockdownMode <= 0 )
    return 0LL;
  if ( LockdownMode <= 2 )
    return 1LL;
  if ( LockdownMode != 3 )
    return 0LL;
  memset(v4, 0, 24);
  if ( !(unsigned int)ATL::CRegKey::Open(
                        (ATL::CRegKey *)v4,
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartMenu",
                        v1)
    && !(unsigned int)ATL::CRegKey::QueryDWORDValue((ATL::CRegKey *)v4, L"KioskMode", &v5) )
  {
    LOBYTE(v2) = v5 != 0;
  }
  ATL::CRegKey::Close((ATL::CRegKey *)v4);
  return v2;
}
