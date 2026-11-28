/*
 * XREFs of ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170C8
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_66d72d4b35db3247d0db74f15a613883_::operator() @ 0x180048190 (_lambda_66d72d4b35db3247d0db74f15a613883_--operator().c)
 *     _lambda_310048efcdab269897770cbb36e78d7c_::operator() @ 0x180048290 (_lambda_310048efcdab269897770cbb36e78d7c_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  return *((_BYTE *)this + 165) || *((_BYTE *)this + 163) != 0;
}
