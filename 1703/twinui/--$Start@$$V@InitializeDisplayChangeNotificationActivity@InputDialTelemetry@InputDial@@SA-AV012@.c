/*
 * XREFs of ??$Start@$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18009641C
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D814 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092C70 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180095740 (-StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *__fastcall InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::Start<>(
        InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *result,
        __int64 a2,
        bool a3)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "InitializeDisplayChangeNotificationActivity",
    a3);
  result->__vftable = (InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity_vtbl *)InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StartActivity(result);
  return result;
}
