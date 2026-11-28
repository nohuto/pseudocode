/*
 * XREFs of ?RegisterForTelemetryOptInRegKeyListeners@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003A35C
 * Callers:
 *     ?ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003B22C (-ConstructThreadWaitHandles@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z @ 0x18010EC6C (-UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003A0C0 (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180074E1C (-RegisterForValueChangeNotifications@Registry@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PE.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::RegisterForTelemetryOptInRegKeyListeners(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  int v2; // eax
  int v3; // eax
  int i; // ebx
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(
         *((HANDLE *)this + 10),
         HKEY_LOCAL_MACHINE,
         (void *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection",
         (PHKEY)this + 96);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xE67,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v2,
      v5);
    __debugbreak();
  }
  v3 = Microsoft::Diagnostics::Utils::Registry::RegisterForValueChangeNotifications(
         *((HANDLE *)this + 9),
         HKEY_LOCAL_MACHINE,
         (void *)L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
         (PHKEY)this + 97);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xE69,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v3,
      v5);
    __debugbreak();
  }
  for ( i = 0; i < 3; ++i )
  {
    if ( (int)Microsoft::Diagnostics::CScenarioManager::RegisterForTelemetryOptInRegKeyListenersImpl((HANDLE *)this) >= 0 )
      break;
    Sleep(0x96u);
  }
}
