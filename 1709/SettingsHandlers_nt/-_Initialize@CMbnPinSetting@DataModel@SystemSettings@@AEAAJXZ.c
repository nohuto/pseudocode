/*
 * XREFs of ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12A4
 * Callers:
 *     ?GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009D810 (-GetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009DE40 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@.c)
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009DEC0 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?get_IsApplicable@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A2D70 (-get_IsApplicable@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009EC70 (-Register@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_Initialize(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  __int64 v2; // rcx

  if ( !*((_BYTE *)this + 289) )
  {
    *((_BYTE *)this + 289) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(*((void **)this + 37));
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Register(
      v2,
      (__int64)this + 32);
  }
  return SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState(this);
}
