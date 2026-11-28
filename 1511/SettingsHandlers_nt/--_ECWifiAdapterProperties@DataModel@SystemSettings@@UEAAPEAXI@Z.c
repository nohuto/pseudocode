/*
 * XREFs of ??_ECWifiAdapterProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009EFFC
 * Callers:
 *     ??_ECWifiAdapterProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180014C70 (--_ECWifiAdapterProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ @ 0x18009EF40 (--1CWifiAdapterProperties@DataModel@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CWifiAdapterProperties::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CWifiAdapterProperties::~CWifiAdapterProperties(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
