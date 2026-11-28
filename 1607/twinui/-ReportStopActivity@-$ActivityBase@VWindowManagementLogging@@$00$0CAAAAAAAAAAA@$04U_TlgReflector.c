/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18012D0AC
 * Callers:
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012D194 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012D29C (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        CSnapComponentTelemetry::WindowArrangementHotkeyProcessing *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::StopActivity )
  {
    CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)MultitaskingViewTelemetry::CreateMultitaskingViewHost::StopActivity )
  {
    MultitaskingViewTelemetry::CreateMultitaskingViewHost::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CSnapComponentTelemetry::SnapAssistProcessing::StopActivity )
  {
    CSnapComponentTelemetry::SnapAssistProcessing::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
