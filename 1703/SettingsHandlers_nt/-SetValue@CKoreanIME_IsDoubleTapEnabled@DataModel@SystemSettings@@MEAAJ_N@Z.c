/*
 * XREFs of ?SetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::SetValue(
        CKoreanIMEData **this,
        unsigned __int8 a2)
{
  return CKoreanIMEData::SetDoubleTapEnabled(this[29], a2);
}
