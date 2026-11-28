/*
 * XREFs of ??_GCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800566B8
 * Callers:
 *     ??_ECBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003CAC0 (--_ECBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180055868 (--1CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::~CBrailleInstalledDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
