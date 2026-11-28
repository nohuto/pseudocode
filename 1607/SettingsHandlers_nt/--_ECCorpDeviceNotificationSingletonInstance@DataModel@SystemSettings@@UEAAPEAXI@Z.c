/*
 * XREFs of ??_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B0DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B0CC0 (--1-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vector deleting destructor'(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this,
        char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
