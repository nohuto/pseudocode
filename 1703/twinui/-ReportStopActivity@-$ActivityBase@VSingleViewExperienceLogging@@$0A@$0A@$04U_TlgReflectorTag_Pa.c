/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180090DC8
 * Callers:
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180090D14 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090E7C (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  void (*StopActivity)(void); // rax

  StopActivity = (void (*)(void))this->StopActivity;
  if ( (char *)StopActivity == (char *)SingleViewExperienceTelemetry::OnEventQueued::StopActivity )
  {
    SingleViewExperienceTelemetry::OnEventQueued::StopActivity((SingleViewExperienceTelemetry::OnEventQueued *)this);
  }
  else if ( (char *)StopActivity == (char *)SingleViewExperienceTelemetry::Reactivate::StopActivity )
  {
    SingleViewExperienceTelemetry::Reactivate::StopActivity((SingleViewExperienceTelemetry::Reactivate *)this);
  }
  else if ( (char *)StopActivity == (char *)SingleViewExperienceTelemetry::LaunchCompleted::StopActivity )
  {
    SingleViewExperienceTelemetry::LaunchCompleted::StopActivity((SingleViewExperienceTelemetry::LaunchCompleted *)this);
  }
  else
  {
    StopActivity();
  }
}
