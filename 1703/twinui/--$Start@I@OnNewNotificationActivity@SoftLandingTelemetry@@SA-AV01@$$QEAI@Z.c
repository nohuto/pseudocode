/*
 * XREFs of ??$Start@I@OnNewNotificationActivity@SoftLandingTelemetry@@SA?AV01@$$QEAI@Z @ 0x1800F9CCC
 * Callers:
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800F9BB0 (-OnNewNotification@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F9D70 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QEAAXI@Z @ 0x1800FA144 (-StartActivity@OnNewNotificationActivity@SoftLandingTelemetry@@QEAAXI@Z.c)
 */

SoftLandingTelemetry::OnNewNotificationActivity *__fastcall SoftLandingTelemetry::OnNewNotificationActivity::Start<unsigned int>(
        SoftLandingTelemetry::OnNewNotificationActivity *result,
        unsigned int *<args_0>,
        bool a3)
{
  wil::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "OnNewNotificationActivity",
    a3);
  result->__vftable = (SoftLandingTelemetry::OnNewNotificationActivity_vtbl *)SoftLandingTelemetry::OnNewNotificationActivity::`vftable';
  SoftLandingTelemetry::OnNewNotificationActivity::StartActivity(result, *<args_0>);
  return result;
}
