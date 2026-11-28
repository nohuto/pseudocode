/*
 * XREFs of ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x18031BA1C
 * Callers:
 *     ?DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803193A0 (-DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180319590 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180319FE0 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x18031BD84 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z @ 0x18031857C (--0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180318734 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803187D8 (--4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180318888 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::_GetMonitorFrameForMonitor(
        CAllUpViewHost *this,
        IImmersiveMonitor *pMonitor,
        MonitorFrame *pMonitorFrame)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  IImmersiveMonitor **v8; // rax
  IImmersiveMonitor **v9; // r15
  __int64 v10; // rsi
  int v11; // edi
  MonitorFrame v13; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+60h] [rbp+8h] BYREF

  memset(&v13, 0, sizeof(v13));
  MonitorFrame::operator=(pMonitorFrame, (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
  MonitorFrame::~MonitorFrame(&v13);
  MonitorFrame::MonitorFrame(&v13, pMonitor);
  v6 = 0LL;
  v7 = 0LL;
  v9 = v8;
  if ( this->_rgFrames._celem )
  {
    v10 = 0LL;
    while ( 1 )
    {
      this->_rgFrames._parray[v10].spMonitor.ptr_->IsEqual(this->_rgFrames._parray[v10].spMonitor.ptr_, *v9, &v14);
      if ( v14 )
        break;
      ++v7;
      ++v10;
      if ( v7 >= this->_rgFrames._celem )
        goto LABEL_5;
    }
    v6 = v7;
    v11 = 0;
  }
  else
  {
LABEL_5:
    v11 = -2147319765;
  }
  MonitorFrame::~MonitorFrame(&v13);
  if ( v11 < 0 )
    return (unsigned int)v11;
  MonitorFrame::operator=(pMonitorFrame, (const Microsoft::WRL::ComPtr<IAppLayout> *)&this->_rgFrames._parray[v6]);
  return 0LL;
}
