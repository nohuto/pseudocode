/*
 * XREFs of ?SetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::SetValue(
        CIMECommonLogic **this,
        unsigned __int8 a2)
{
  return CIMECommonLogic::SetInputHistoryEnabled(this[29], a2);
}
