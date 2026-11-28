/*
 * XREFs of ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18005D64C
 * Callers:
 *     ??_ECBrailleEnableSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180040600 (--_ECBrailleEnableSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x18005C6F0 (--1CBrailleEnableSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleEnableSetting *__fastcall SystemSettings::Accessibility::CBrailleEnableSetting::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleEnableSetting::~CBrailleEnableSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
