/*
 * XREFs of ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180017BB4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180030D58 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180038100 (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18004AF14 (-PopulateFromOs@CAuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 */

unsigned int *__fastcall Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
        __int64 a1,
        unsigned int *a2,
        char a3)
{
  unsigned int v3; // edi
  unsigned int v7; // ecx
  __int64 v8; // r8
  int v9; // eax
  HKEY v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v13; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_DWORD *)(a1 + 768);
  *a2 = v3;
  if ( a3 && !*(_BYTE *)(a1 + 772) )
  {
    v7 = *(_DWORD *)Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOs(&v13);
    v9 = `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::`local static guard';
    *a2 = v7;
    if ( (v9 & 1) == 0 )
    {
      `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime = 1;
      `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::`local static guard' = v9 | 1;
    }
    *(_DWORD *)(a1 + 768) = *a2;
    if ( *a2 != v3 || `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime )
    {
      LOBYTE(v8) = `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime != 0;
      Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic(a2, v3, v8);
      `Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo'::`5'::firstTime = 0;
      if ( *a2 != v3 )
      {
        v11 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
                v10,
                L"%DiagtrackRegistryRoot%",
                L"DiagTrackAuthorization",
                *a2);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v11);
      }
    }
  }
  return a2;
}
