/*
 * XREFs of ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180019518
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180426620 (-DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180426740 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180426F08 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x18001ACC8 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001AD3C (--4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x18001ADF4 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z @ 0x18001AE2C (--0MonitorFrame@@QEAA@PEAUIImmersiveMonitor@@@Z.c)
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072A80 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_GetMonitorFrameForMonitor(
        CAllUpViewHost *this,
        struct IImmersiveMonitor *a2,
        struct MonitorFrame *a3)
{
  MonitorFrame *v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  struct IImmersiveMonitor **v9; // r15
  __int64 v10; // rsi
  CImmersiveMonitor *v11; // rcx
  __int64 (__fastcall *v12)(CImmersiveMonitor *__hidden, struct IImmersiveMonitor *, int *); // rax
  struct IImmersiveMonitor *v13; // rdx
  int v14; // edi
  _BYTE v16[56]; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+60h] [rbp+8h] BYREF

  memset(v16, 0, 32);
  MonitorFrame::operator=(a3, v16);
  MonitorFrame::~MonitorFrame((MonitorFrame *)v16);
  v6 = MonitorFrame::MonitorFrame((MonitorFrame *)v16, a2);
  v7 = 0LL;
  v8 = 0LL;
  v9 = (struct IImmersiveMonitor **)v6;
  if ( *((_QWORD *)this + 34) )
  {
    v10 = 0LL;
    while ( 1 )
    {
      v11 = *(CImmersiveMonitor **)(v10 + *((_QWORD *)this + 33));
      v12 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, struct IImmersiveMonitor *, int *))(*(_QWORD *)v11 + 96LL);
      v13 = *v9;
      if ( v12 == CImmersiveMonitor::IsEqual )
        CImmersiveMonitor::IsEqual(v11, v13, &v17);
      else
        v12(v11, v13, &v17);
      if ( v17 )
        break;
      ++v8;
      v10 += 32LL;
      if ( v8 >= *((_QWORD *)this + 34) )
        goto LABEL_12;
    }
    v7 = v8;
    v14 = 0;
  }
  else
  {
LABEL_12:
    v14 = -2147319765;
  }
  MonitorFrame::~MonitorFrame((MonitorFrame *)v16);
  if ( v14 < 0 )
    return (unsigned int)v14;
  MonitorFrame::operator=(a3, *((_QWORD *)this + 33) + 32 * v7);
  return 0LL;
}
