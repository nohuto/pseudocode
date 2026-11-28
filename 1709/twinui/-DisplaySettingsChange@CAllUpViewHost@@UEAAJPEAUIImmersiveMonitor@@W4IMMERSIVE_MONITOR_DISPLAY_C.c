/*
 * XREFs of ?DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802EC000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x1802EB560 (--1MonitorFrame@@QEAA@XZ.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x1802EE7CC (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?_LayoutFrame@CAllUpViewHost@@AEAAJAEBUMonitorFrame@@@Z @ 0x1802EE974 (-_LayoutFrame@CAllUpViewHost@@AEAAJAEBUMonitorFrame@@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::DisplaySettingsChange(
        CAllUpViewHost *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  HRESULT MonitorFrameForMonitor; // eax
  CAllUpViewHost *v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // edx
  MonitorFrame changed; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (changeFlags & 0x10) != 0 )
  {
    memset(&changed, 0, sizeof(changed));
    MonitorFrameForMonitor = CAllUpViewHost::_GetMonitorFrameForMonitor(
                               (CAllUpViewHost *)((char *)this - 8),
                               pMonitor,
                               &changed);
    v5 = MonitorFrameForMonitor;
    if ( MonitorFrameForMonitor < 0 )
    {
      v6 = 695;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        MonitorFrameForMonitor);
      MonitorFrame::~MonitorFrame(&changed);
      return v5;
    }
    MonitorFrameForMonitor = CAllUpViewHost::_LayoutFrame(v4, &changed);
    v5 = MonitorFrameForMonitor;
    if ( MonitorFrameForMonitor < 0 )
    {
      v6 = 696;
      goto LABEL_6;
    }
    MonitorFrame::~MonitorFrame(&changed);
  }
  return 0LL;
}
