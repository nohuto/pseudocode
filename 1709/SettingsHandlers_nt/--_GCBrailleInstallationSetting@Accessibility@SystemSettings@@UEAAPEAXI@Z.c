/*
 * XREFs of ??_GCBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180056688
 * Callers:
 *     ??_ECBrailleInstallationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003CAB0 (--_ECBrailleInstallationSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800557D4 (--1CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleInstallationSetting *__fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInstallationSetting::~CBrailleInstallationSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
