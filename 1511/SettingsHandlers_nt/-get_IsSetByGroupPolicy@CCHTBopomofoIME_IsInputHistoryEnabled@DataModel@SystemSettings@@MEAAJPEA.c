/*
 * XREFs of ?get_IsSetByGroupPolicy@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180145F30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ @ 0x18010C3C4 (-IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::get_IsSetByGroupPolicy(
        CIMECommonLogic **this,
        unsigned __int8 *a2)
{
  *a2 = CIMECommonLogic::IsInputHistoryEnabledSetByGP(this[27]);
  return 0LL;
}
