/*
 * XREFs of ??_GCInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2900
 * Callers:
 *     ??_ECInternetTimeNotificationSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z @ 0x1800416C0 (--_ECInternetTimeNotificationSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F2640 (--1CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetTimeNotificationSingleton *__fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CInternetTimeNotificationSingleton::~CInternetTimeNotificationSingleton((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
