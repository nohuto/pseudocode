/*
 * XREFs of ?SetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::SetValue(CKoreanIMEData **this, bool a2)
{
  return CKoreanIMEData::SetDoubleTapEnabled(this[31], a2);
}
