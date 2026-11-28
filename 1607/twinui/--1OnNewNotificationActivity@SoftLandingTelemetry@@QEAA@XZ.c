/*
 * XREFs of ??1OnNewNotificationActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x18036F0BC
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18036FA10 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     _CSoftLandingExperienceManager::OnNewNotification_::_1_::dtor$0 @ 0x18036FAAE (_CSoftLandingExperienceManager--OnNewNotification_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036F2A0 (-Destroy@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall SoftLandingTelemetry::OnNewNotificationActivity::~OnNewNotificationActivity(
        SoftLandingTelemetry::OnNewNotificationActivity *this)
{
  *(_QWORD *)this = &SoftLandingTelemetry::OnNewNotificationActivity::`vftable';
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
