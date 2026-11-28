/*
 * XREFs of ?DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180426620
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180019518 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x18001ADF4 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LayoutFrame@CAllUpViewHost@@AEAAJAEBUMonitorFrame@@@Z @ 0x180426E68 (-_LayoutFrame@CAllUpViewHost@@AEAAJAEBUMonitorFrame@@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, char a3)
{
  int MonitorFrameForMonitor; // eax
  CAllUpViewHost *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a3 & 0x10) != 0 )
  {
    *(_OWORD *)v8 = 0LL;
    v9 = 0LL;
    MonitorFrameForMonitor = CAllUpViewHost::_GetMonitorFrameForMonitor(
                               (CAllUpViewHost *)(a1 - 8),
                               a2,
                               (struct MonitorFrame *)v8);
    v5 = MonitorFrameForMonitor;
    if ( MonitorFrameForMonitor < 0 )
    {
      v6 = 687LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)(unsigned int)MonitorFrameForMonitor);
      MonitorFrame::~MonitorFrame((MonitorFrame *)v8);
      return v5;
    }
    MonitorFrameForMonitor = CAllUpViewHost::_LayoutFrame(v4, (const struct MonitorFrame *)v8);
    v5 = MonitorFrameForMonitor;
    if ( MonitorFrameForMonitor < 0 )
    {
      v6 = 688LL;
      goto LABEL_6;
    }
    MonitorFrame::~MonitorFrame((MonitorFrame *)v8);
  }
  return 0LL;
}
