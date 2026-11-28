/*
 * XREFs of ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800FD948
 * Callers:
 *     ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800FD7B0 (-GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FDF60 (-get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800105E0 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Register@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E64B4 (-Register@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800FD6F8 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v3; // rax

  if ( !*((_BYTE *)this + 264) )
  {
    if ( SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      SystemSettings::DataModel::CSingletonHelper<bool>::Register((char *)Current + 40, (__int64)this + 200);
      *((_BYTE *)this + 264) = 1;
      v3 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *, SystemSettings::DataModel::CTimeZoneSetAutoSetting *))(*(_QWORD *)v3 + 64LL))(
        v3,
        this);
    }
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
      (char *)&g_TimeZoneLogicSingleton,
      (__int64)this + 232);
  }
  return *((_BYTE *)this + 264);
}
