/*
 * XREFs of ??_GCPicturePasswordSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180202150
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPicturePasswordSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180200508 (--1CPicturePasswordSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CPicturePasswordSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CPicturePasswordSetting::~CPicturePasswordSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
