/*
 * XREFs of ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800FBE00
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
           *((CTextServicesData **)this + 25),
           **((const unsigned __int16 ***)this + 26),
           a2);
}
