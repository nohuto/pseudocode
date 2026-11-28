/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18013880C
 * Callers:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801387C0 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180138A6C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        MultitaskingViewTelemetry::ShowAltTab *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)MultitaskingViewTelemetry::ShowAltTab::StopActivity )
  {
    MultitaskingViewTelemetry::ShowAltTab::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)JointResizeTelemetry::JointResize::StopActivity )
  {
    JointResizeTelemetry::JointResize::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)TabletModeControllerTelemetry::SetMode::StopActivity )
  {
    TabletModeControllerTelemetry::SetMode::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)MultitaskingViewTelemetry::ShowAllUpView::StopActivity )
  {
    MultitaskingViewTelemetry::ShowAllUpView::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)TabletModeControllerTelemetry::TMCSwitchMode::StopActivity )
  {
    TabletModeControllerTelemetry::TMCSwitchMode::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
