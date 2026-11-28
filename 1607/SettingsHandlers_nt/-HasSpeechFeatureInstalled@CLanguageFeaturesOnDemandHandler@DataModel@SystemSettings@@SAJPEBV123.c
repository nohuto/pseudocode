/*
 * XREFs of ?HasSpeechFeatureInstalled@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x18016DB50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::HasSpeechFeatureInstalled(
        const struct SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *a1,
        struct IInspectable **a2)
{
  char v3; // al

  v3 = (*(__int64 (__fastcall **)(const struct SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *))(*(_QWORD *)a1 + 24LL))(a1);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3, a2);
}
