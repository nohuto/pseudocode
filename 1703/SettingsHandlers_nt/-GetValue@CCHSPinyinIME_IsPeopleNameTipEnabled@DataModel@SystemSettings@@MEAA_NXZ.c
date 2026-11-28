/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsPeopleNameTipEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180017EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsPeopleNameTipEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 150LL);
}
