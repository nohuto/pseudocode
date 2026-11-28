/*
 * XREFs of ?get_IsSetByGroupPolicy@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180161B90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ @ 0x180102F1C (-IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::get_IsSetByGroupPolicy(
        CIMECommonLogic **this,
        unsigned __int8 *a2)
{
  *a2 = CIMECommonLogic::IsInputHistoryEnabledSetByGP(this[29]);
  return 0LL;
}
