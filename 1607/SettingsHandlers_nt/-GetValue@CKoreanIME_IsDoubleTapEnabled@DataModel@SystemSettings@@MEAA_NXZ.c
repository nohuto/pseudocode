/*
 * XREFs of ?GetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800423E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::GetValue(
        SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 9LL);
}
