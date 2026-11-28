/*
 * XREFs of ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800779A8
 * Callers:
 *     _lambda_ac1eaa2b7a051d13eb24295bb5983013_::operator() @ 0x180075460 (_lambda_ac1eaa2b7a051d13eb24295bb5983013_--operator().c)
 *     _lambda_b821056e67fe36874c4f8b326c04d905_::operator() @ 0x180075678 (_lambda_b821056e67fe36874c4f8b326c04d905_--operator().c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::InternetAvailable(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  return *((_BYTE *)this + 141) || *((_BYTE *)this + 139) != 0;
}
