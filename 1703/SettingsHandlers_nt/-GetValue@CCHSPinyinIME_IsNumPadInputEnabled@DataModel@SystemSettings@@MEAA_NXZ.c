/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsNumPadInputEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180017EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsNumPadInputEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 148LL);
}
