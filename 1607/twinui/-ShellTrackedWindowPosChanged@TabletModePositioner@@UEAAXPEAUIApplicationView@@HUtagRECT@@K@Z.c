/*
 * XREFs of ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x180059D60
 * Callers:
 *     ?OnShellTrackedWindowPosChanged@TabletModePositionerManager@@UEAAXPEAUIApplicationView@@HKUtagRECT@@@Z @ 0x180009BE0 (-OnShellTrackedWindowPosChanged@TabletModePositionerManager@@UEAAXPEAUIApplicationView@@HKUtagRE.c)
 * Callees:
 *     ??$Start@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@SA?AV01@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@Z @ 0x18002DDA0 (--$Start@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeT.c)
 *     ??1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ @ 0x18002E6B4 (--1ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ??0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z @ 0x18002E6E0 (--0ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAA@AEBV01@@Z.c)
 *     ?IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WINDOW_STATE@@@Z @ 0x1800595E4 (-IsWindowStateStale@TabletModePositioner@@AEAA_NPEAUIApplicationView@@AEBUtagRECT@@W4TRACKED_WIN.c)
 *     ?ViewMaximized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1800597D4 (-ViewMaximized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Ta.c)
 *     ?TryClearOldFullScreenView@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x180059A7C (-TryClearOldFullScreenView@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x18006C5D8 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010E240 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?StaleState@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ @ 0x180526D64 (-StaleState@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXXZ.c)
 *     ?ViewMinimized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x180527E50 (-ViewMinimized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Ta.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1805281EC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 */

void __fastcall TabletModePositioner::ShellTrackedWindowPosChanged(
        TabletModePositioner *this,
        struct IApplicationView *a2,
        int a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  bool v5; // zf
  TabletModePositioner *v9; // rsi
  ApplicationViewHelpers *v10; // rdx
  HWND WindowForView; // rax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  TabletModeTraceLogging::ShellTrackedWindowPosChanged *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  TabletModeTraceLogging::ShellTrackedWindowPosChanged *v19; // rax
  TabletModeTraceLogging::ShellTrackedWindowPosChanged *v20; // rax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  struct IApplicationView *v22; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v23[320]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v24[320]; // [rsp+180h] [rbp+80h] BYREF

  v5 = *((_DWORD *)this + 14) == 2;
  v22 = a2;
  v21 = a3;
  if ( !v5 )
  {
    v9 = (TabletModePositioner *)((char *)this - 120);
    if ( TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 120)) )
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(v10, v10);
      if ( !GetPropW(WindowForView, (LPCWSTR)0xA91D) )
      {
        v12 = *((_QWORD *)this + 31);
        if ( v12 && (unsigned int)SHIsSameObject_14(v12, a2) && EqualRect((const RECT *)((char *)this + 264), a4) )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((char *)this + 248);
          SetRectEmpty((LPRECT)((char *)this + 264));
        }
        else
        {
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::Start<IApplicationView * &,int &,tagRECT &,unsigned long &>(
            (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24,
            &v22,
            &v21,
            a4,
            &a5);
          v13 = a5;
          if ( TabletModePositioner::IsWindowStateStale(v14, a2, a4, a5) )
          {
            TabletModeTraceLogging::ShellTrackedWindowPosChanged::StaleState((TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24);
          }
          else if ( v13 )
          {
            v15 = v13 - 1;
            if ( v15 )
            {
              if ( v15 == 1 )
              {
                v19 = TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
                        (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v23,
                        (const struct TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24);
                TabletModePositioner::ViewMinimized(v9, a2, v19);
              }
            }
            else
            {
              v16 = TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
                      (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v23,
                      (const struct TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24);
              TabletModePositioner::ViewMaximized(v18, v17, v16);
            }
          }
          else
          {
            v20 = TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
                    (TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v23,
                    (const struct TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24);
            TabletModePositioner::ViewRestored(v9, a2, v20);
          }
          TabletModePositioner::TryClearOldFullScreenView(v9, a2);
          wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v24);
          TabletModeTraceLogging::ShellTrackedWindowPosChanged::~ShellTrackedWindowPosChanged((TabletModeTraceLogging::ShellTrackedWindowPosChanged *)v24);
        }
      }
    }
  }
}
