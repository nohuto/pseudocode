/*
 * XREFs of ?get_Type@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAJPEAW4SettingType@23@@Z @ 0x180040E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::get_Type(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        enum SystemSettings::DataModel::SettingType *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 54);
  return 0LL;
}
