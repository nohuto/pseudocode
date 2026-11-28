/*
 * XREFs of ??$Start@PEAUIApplicationView@@AEAPEAUHWND__@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@SA?AV01@$$QEAPEAUIApplicationView@@AEAPEAUHWND__@@AEAI@Z @ 0x1805255F4
 * Callers:
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z @ 0x180526AF0 (-ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002ED10 (--0-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr_ea_18002ED10.c)
 *     ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__@@I@Z @ 0x180526FB0 (-StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@PEAUHWND__.c)
 */

TabletModeTraceLogging::ShowWindowAttempted *__fastcall TabletModeTraceLogging::ShowWindowAttempted::Start<IApplicationView *,HWND__ * &,unsigned int &>(
        TabletModeTraceLogging::ShowWindowAttempted *this,
        struct IApplicationView **a2,
        HWND *a3,
        unsigned int *a4)
{
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ShowWindowAttempted");
  *(_QWORD *)this = &TabletModeTraceLogging::ShowWindowAttempted::`vftable';
  TabletModeTraceLogging::ShowWindowAttempted::StartActivity(this, *a2, *a3, *a4);
  return this;
}
