/*
 * XREFs of ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D0CF8
 * Callers:
 *     ?GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D0BE0 (-GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D0F90 (-get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1040 (-get_IsSetByGroupPolicy@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800D0B64 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::Initialize(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v3; // rax

  if ( !*((_BYTE *)this + 248) && SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register((char *)Current + 40);
    *((_BYTE *)this + 248) = 1;
    v3 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *, SystemSettings::DataModel::CTimeSetAutoSetting *))(*(_QWORD *)v3 + 64LL))(
      v3,
      this);
  }
  return *((_BYTE *)this + 248);
}
