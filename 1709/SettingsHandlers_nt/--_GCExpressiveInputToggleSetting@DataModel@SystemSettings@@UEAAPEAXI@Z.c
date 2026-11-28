/*
 * XREFs of ??_GCExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BC6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BC568 (--1CExpressiveInputToggleSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CExpressiveInputToggleSetting *__fastcall SystemSettings::DataModel::CExpressiveInputToggleSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CExpressiveInputToggleSetting *this,
        char a2)
{
  SystemSettings::DataModel::CExpressiveInputToggleSetting::~CExpressiveInputToggleSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
