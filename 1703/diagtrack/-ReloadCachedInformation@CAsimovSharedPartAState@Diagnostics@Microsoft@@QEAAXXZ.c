/*
 * XREFs of ?ReloadCachedInformation@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003610C
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005A000 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005AB60 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::ReloadCachedInformation(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this)
{
  *(_BYTE *)this = Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  *((_BYTE *)this + 1) = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine();
}
