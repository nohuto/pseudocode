/*
 * XREFs of ?GetValue@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800124E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::GetValue(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 1LL);
}
