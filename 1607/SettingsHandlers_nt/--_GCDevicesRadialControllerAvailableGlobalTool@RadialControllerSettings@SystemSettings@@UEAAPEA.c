/*
 * XREFs of ??_GCDevicesRadialControllerAvailableGlobalTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1802412E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18005595C (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  WindowsDeleteString(this[26]);
  this[26] = 0LL;
  WindowsDeleteString(this[25]);
  this[25] = 0LL;
  SystemSettings::DataModel::CDataSetting::~CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
