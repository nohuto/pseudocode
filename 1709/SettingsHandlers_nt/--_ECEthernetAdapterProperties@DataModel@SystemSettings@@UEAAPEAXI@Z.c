/*
 * XREFs of ??_ECEthernetAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009976C
 * Callers:
 *     ??_ECEthernetAdapterProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003D4E0 (--_ECEthernetAdapterProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEthernetAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x180099688 (--1CEthernetAdapterProperties@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CEthernetAdapterProperties *__fastcall SystemSettings::DataModel::CEthernetAdapterProperties::`vector deleting destructor'(
        SystemSettings::DataModel::CEthernetAdapterProperties *this,
        char a2)
{
  SystemSettings::DataModel::CEthernetAdapterProperties::~CEthernetAdapterProperties(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
