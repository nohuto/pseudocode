/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800910FC
 * Callers:
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009106C (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180091324 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  void (*StopActivity)(void); // rax

  StopActivity = (void (*)(void))this->StopActivity;
  if ( (char *)StopActivity == (char *)SingleViewExperienceTelemetry::OnPropertyChanged::StopActivity )
  {
    SingleViewExperienceTelemetry::OnPropertyChanged::StopActivity((SingleViewExperienceTelemetry::OnPropertyChanged *)this);
  }
  else if ( (char *)StopActivity == (char *)SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StopActivity )
  {
    SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StopActivity((SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation *)this);
  }
  else if ( (char *)StopActivity == (char *)SingleViewExperienceTelemetry::Launch::StopActivity )
  {
    SingleViewExperienceTelemetry::Launch::StopActivity((SingleViewExperienceTelemetry::Launch *)this);
  }
  else if ( (char *)StopActivity == (char *)SingleViewExperienceTelemetry::Uncloak::StopActivity )
  {
    SingleViewExperienceTelemetry::Uncloak::StopActivity((SingleViewExperienceTelemetry::Uncloak *)this);
  }
  else if ( (char *)StopActivity == (char *)SingleViewExperienceTelemetry::Hide::StopActivity )
  {
    SingleViewExperienceTelemetry::Hide::StopActivity((SingleViewExperienceTelemetry::Hide *)this);
  }
  else
  {
    StopActivity();
  }
}
