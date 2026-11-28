/*
 * XREFs of ??_GCVPNSharingSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A93E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVPNSharingSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A8DE4 (--1CVPNSharingSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CVPNSharingSetting *__fastcall SystemSettings::DataModel::CVPNSharingSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CVPNSharingSetting *this,
        char a2)
{
  SystemSettings::DataModel::CVPNSharingSetting::~CVPNSharingSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
