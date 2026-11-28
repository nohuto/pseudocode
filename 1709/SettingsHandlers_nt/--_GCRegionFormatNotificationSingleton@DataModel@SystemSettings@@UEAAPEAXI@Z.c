/*
 * XREFs of ??_GCRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C3780
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180013AAC (--1CRegionFormatNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRegionFormatNotificationSingleton *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CRegionFormatNotificationSingleton::~CRegionFormatNotificationSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
