/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18004EAFC
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  void (*StopActivity)(void); // rax

  StopActivity = (void (*)(void))this->StopActivity;
  if ( (char *)StopActivity == (char *)RudeWindowTraceLogging::CalculateRudeWindows::StopActivity )
    RudeWindowTraceLogging::CalculateRudeWindows::StopActivity((RudeWindowTraceLogging::CalculateRudeWindows *)this);
  else
    StopActivity();
}
