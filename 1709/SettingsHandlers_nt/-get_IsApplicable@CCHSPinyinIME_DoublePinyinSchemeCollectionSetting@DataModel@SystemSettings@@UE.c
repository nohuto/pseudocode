/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18011CAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        bool *a2)
{
  *a2 = *(_DWORD *)(*((_QWORD *)this + 34) + 72LL) == 1;
  return 0LL;
}
