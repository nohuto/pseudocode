/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180017E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 29) + 77LL);
}
