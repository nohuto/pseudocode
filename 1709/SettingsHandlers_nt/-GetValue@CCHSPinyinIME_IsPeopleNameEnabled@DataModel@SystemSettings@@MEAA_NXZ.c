/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsPeopleNameEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800123C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 154LL);
}
