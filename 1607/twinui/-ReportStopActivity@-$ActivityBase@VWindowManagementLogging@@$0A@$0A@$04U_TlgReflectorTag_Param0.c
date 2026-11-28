/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18010E124
 * Callers:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002EC10 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010E240 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        RudeWindowTraceLogging::CalculateRudeWindows *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)RudeWindowTraceLogging::CalculateRudeWindows::StopActivity )
  {
    RudeWindowTraceLogging::CalculateRudeWindows::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CSnapComponentTelemetry::EnumSnappedWindows::StopActivity )
  {
    CSnapComponentTelemetry::EnumSnappedWindows::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)TabletModeTraceLogging::ApplicationViewChangedFocus::StopActivity )
  {
    TabletModeTraceLogging::ApplicationViewChangedFocus::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)TabletModeTraceLogging::ApplyLayoutOperationHelper::StopActivity )
  {
    TabletModeTraceLogging::ApplyLayoutOperationHelper::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)TabletModeTraceLogging::ShellTrackedWindowPosChanged::StopActivity )
  {
    TabletModeTraceLogging::ShellTrackedWindowPosChanged::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
