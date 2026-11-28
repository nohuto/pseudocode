/*
 * XREFs of ?GetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800124F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::GetValue(
        SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 9LL);
}
