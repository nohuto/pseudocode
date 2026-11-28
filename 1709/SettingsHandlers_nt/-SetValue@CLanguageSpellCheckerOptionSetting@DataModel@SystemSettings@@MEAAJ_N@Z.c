/*
 * XREFs of ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D93E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::SetValue(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        unsigned __int8 a2)
{
  return CTextServicesData::SetSpellCheckerOptionItemValue(
           *((CTextServicesData **)this + 27),
           **((const unsigned __int16 ***)this + 28),
           a2);
}
