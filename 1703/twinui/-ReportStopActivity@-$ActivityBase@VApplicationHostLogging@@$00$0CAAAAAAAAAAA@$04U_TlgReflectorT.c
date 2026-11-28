/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18000DCD0
 * Callers:
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000DDB8 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000DEEC (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  void (*StopActivity)(void); // rax

  StopActivity = (void (*)(void))this->StopActivity;
  if ( (char *)StopActivity == (char *)ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::StopActivity )
  {
    ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::StopActivity((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)this);
  }
  else if ( (char *)StopActivity == (char *)ApplicationHostTelemetry::HandleViewCreated::StopActivity )
  {
    ApplicationHostTelemetry::HandleViewCreated::StopActivity((ApplicationHostTelemetry::HandleViewCreated *)this);
  }
  else if ( (char *)StopActivity == (char *)ApplicationHostTelemetry::ActivationWorkerThread::StopActivity )
  {
    ApplicationHostTelemetry::ActivationWorkerThread::StopActivity((ApplicationHostTelemetry::ActivationWorkerThread *)this);
  }
  else
  {
    StopActivity();
  }
}
