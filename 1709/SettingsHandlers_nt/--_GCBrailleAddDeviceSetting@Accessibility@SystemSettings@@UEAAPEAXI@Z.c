/*
 * XREFs of ??_GCBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18005656C
 * Callers:
 *     ??_ECBrailleAddDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003CA60 (--_ECBrailleAddDeviceSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x180055630 (--1CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleAddDeviceSetting *__fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleAddDeviceSetting::~CBrailleAddDeviceSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
