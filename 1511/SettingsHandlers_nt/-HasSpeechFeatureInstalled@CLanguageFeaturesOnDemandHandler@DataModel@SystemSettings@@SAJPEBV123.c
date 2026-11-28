/*
 * XREFs of ?HasSpeechFeatureInstalled@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x180147040
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::HasSpeechFeatureInstalled(
        const struct SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *a1,
        struct IInspectable **a2)
{
  char v3; // al

  v3 = (*(__int64 (__fastcall **)(const struct SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *))(*(_QWORD *)a1 + 24LL))(a1);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v3, a2);
}
