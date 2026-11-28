/*
 * XREFs of ?HasActionableFeature@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x180166630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::HasActionableFeature(
        const struct SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *a1,
        struct IInspectable **a2)
{
  char v3; // al

  v3 = (*(__int64 (__fastcall **)(const struct SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *))(*(_QWORD *)a1 + 16LL))(a1);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3, a2);
}
