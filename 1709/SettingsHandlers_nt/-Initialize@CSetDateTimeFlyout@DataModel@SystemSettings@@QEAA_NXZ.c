/*
 * XREFs of ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800D0C90
 * Callers:
 *     ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D0F30 (-get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1010 (-get_IsSetByGroupPolicy@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800D0B64 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

bool __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::Initialize(
        SystemSettings::DataModel::CSetDateTimeFlyout *this)
{
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v3; // rax

  if ( !*((_BYTE *)this + 256) && SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register((char *)Current + 40);
    v3 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *, SystemSettings::DataModel::CSetDateTimeFlyout *))(*(_QWORD *)v3 + 64LL))(
      v3,
      this);
    *((_BYTE *)this + 256) = 1;
  }
  return *((_BYTE *)this + 256);
}
