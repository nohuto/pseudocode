/*
 * XREFs of ??$Start@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@SA?AV01@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@Z @ 0x18002DDA0
 * Callers:
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x180059D60 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 * Callees:
 *     ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z @ 0x18002E708 (-StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@H.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002ED10 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr_ea_18002ED10.c)
 */

TabletModeTraceLogging::ShellTrackedWindowPosChanged *__fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::Start<IApplicationView * &,int &,tagRECT &,unsigned long &>(
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *this,
        struct IApplicationView **a2,
        int *a3,
        const struct tagRECT *a4,
        _DWORD *a5)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &TabletModeTraceLogging::ShellTrackedWindowPosChanged::`vftable';
  TabletModeTraceLogging::ShellTrackedWindowPosChanged::StartActivity(this, *a2, *a3, a4, *a5);
  return this;
}
