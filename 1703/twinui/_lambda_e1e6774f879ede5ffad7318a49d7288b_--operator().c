/*
 * XREFs of _lambda_e1e6774f879ede5ffad7318a49d7288b_::operator() @ 0x1800D006C
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___ @ 0x1800D108C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628___.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180084C10 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x1800D00FC (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall lambda_e1e6774f879ede5ffad7318a49d7288b_::operator()(IImmersiveMonitor *monitor, CImmersiveMonitor *a2)
{
  __int64 (__fastcall *MarshalInterface)(CImmersiveMonitor *, HMONITOR__ **); // rax
  HRESULT Handle; // eax
  CGlobalRudeWindowManager::MonitorRudeWindowData *v5; // rax
  HWND__ *topWindow; // r8
  void *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR__ *monitorHandle; // [rsp+38h] [rbp+10h] BYREF

  MarshalInterface = (__int64 (__fastcall *)(CImmersiveMonitor *, HMONITOR__ **))a2->MarshalInterface;
  if ( MarshalInterface == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(a2, &monitorHandle);
  else
    Handle = MarshalInterface(a2, &monitorHandle);
  if ( Handle < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x239u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Handle);
    __debugbreak();
  }
  v5 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
         (std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData> *)monitor->__vftable,
         &monitorHandle);
  if ( v5->rudeness )
  {
    if ( !v5->rudeWindow )
      v5->rudeWindow = (HWND__ *)monitor[1].QueryInterface;
  }
  else
  {
    topWindow = v5->topWindow;
    v5->rudeWindow = (HWND__ *)monitor[1].QueryInterface;
    if ( topWindow )
    {
      v5->rudeness = 2
                   - ((*(unsigned __int8 (__fastcall **)(_QWORD, HRESULT (__fastcall *)(IUnknown *, const _GUID *const, void **)))(*(_QWORD *)monitor[2].__vftable[6].GetIdentity + 32LL))(
                        monitor[2].__vftable[6].GetIdentity,
                        monitor[1].QueryInterface) != 0);
    }
    else
    {
      v5->topWindow = (HWND__ *)monitor[1].QueryInterface;
      v5->rudeness = StartGrid;
    }
  }
}
