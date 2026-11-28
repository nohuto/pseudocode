/*
 * XREFs of ??_ECEthernetAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B8E8
 * Callers:
 *     ??_ECEthernetAdapterProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180014960 (--_ECEthernetAdapterProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CEthernetAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B820 (--1CEthernetAdapterProperties@DataModel@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CEthernetAdapterProperties::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CEthernetAdapterProperties::~CEthernetAdapterProperties(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
