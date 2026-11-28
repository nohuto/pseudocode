/*
 * XREFs of ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180076A94
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?UninitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E560C (-UninitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(char a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%",
         (const WCHAR *)L"DiagTrackStatus",
         a1,
         0);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v1);
}
