/*
 * XREFs of ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18005B610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___ @ 0x18005A2C0 (CGlobalRudeWindowManager--ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___ @ 0x18005A35C (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x18005BC30 (-GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x18005C4F0 (-GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalRudeWindowManager::PerformDelayedInitialization(CGlobalRudeWindowManager *this)
{
  int Service; // eax
  IImmersiveMonitorManager *ptr; // rcx
  HRESULT (__fastcall *GetConnectedCount)(IImmersiveMonitorManager *, unsigned int *); // rax
  unsigned int *p_connectedMonitorCount; // rdx
  HRESULT ConnectedCount; // eax
  IImmersiveMonitorManager *v7; // rbx
  HRESULT (__fastcall *GetMonitorArray)(CImmersiveMonitorManager *, IObjectArray **); // rax
  Microsoft::WRL::ComPtr<IObjectArray> *p_monitors; // rdx
  IImmersiveMonitorManager *v10; // rcx
  HRESULT MonitorArray; // eax
  IObjectArray *v12; // rcx
  HRESULT v13; // r9d
  __int64 result; // rax
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+20h] [rbp-58h] BYREF
  IImmersiveMonitor v16[2]; // [rsp+28h] [rbp-50h] BYREF
  std::vector<tagRECT> monitorRects; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v18[5]; // [rsp+50h] [rbp-28h] BYREF
  IObjectArray *retaddr; // [rsp+78h] [rbp+0h]
  HRESULT hrEnum; // [rsp+88h] [rbp+10h] BYREF
  unsigned int connectedMonitorCount; // [rsp+90h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> monitors; // [rsp+98h] [rbp+20h] BYREF

  v16[1].__vftable = (IImmersiveMonitor_vtbl *)-2LL;
  try
  {
    monitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
    Service = IUnknown_QueryService(
                *(IUnknown **)&this[-1].m_lastRecalcHadRudeWindows,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                (void **)&monitorManager.ptr_);
    if ( Service < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xF1u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        Service);
    }
    else
    {
      ptr = monitorManager.ptr_;
      GetConnectedCount = monitorManager.ptr_->GetConnectedCount;
      p_connectedMonitorCount = &connectedMonitorCount;
      if ( (char *)GetConnectedCount == (char *)CImmersiveMonitorManager::GetConnectedCount )
      {
        ConnectedCount = CImmersiveMonitorManager::GetConnectedCount(
                           (CImmersiveMonitorManager *)monitorManager.ptr_,
                           &connectedMonitorCount);
        goto LABEL_5;
      }
    }
    ConnectedCount = GetConnectedCount(ptr, p_connectedMonitorCount);
LABEL_5:
    if ( ConnectedCount < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xF4u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        ConnectedCount);
    }
    else
    {
      monitors.ptr_ = 0LL;
      v7 = monitorManager.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&monitors);
      GetMonitorArray = (HRESULT (__fastcall *)(CImmersiveMonitorManager *, IObjectArray **))v7->GetMonitorArray;
      p_monitors = &monitors;
      v10 = v7;
      if ( GetMonitorArray == CImmersiveMonitorManager::GetMonitorArray )
      {
        MonitorArray = CImmersiveMonitorManager::GetMonitorArray((CImmersiveMonitorManager *)v7, &monitors.ptr_);
        goto LABEL_8;
      }
    }
    MonitorArray = GetMonitorArray((CImmersiveMonitorManager *)v10, &p_monitors->ptr_);
LABEL_8:
    if ( MonitorArray < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xF7u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        MonitorArray);
    }
    else
    {
      memset(&monitorRects, 0, sizeof(monitorRects));
      v16[0].__vftable = (IImmersiveMonitor_vtbl *)&monitorRects;
      CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___(
        retaddr,
        monitors.ptr_,
        v16);
      hrEnum = 0;
      v18[0] = (char *)this - 16;
      v18[1] = &monitorRects;
      v18[2] = &hrEnum;
      CGlobalRudeWindowManager::ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___(
        (const CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_751341b423e19cb2620ad3677ac2d76b> *)&this[-1].m_appViewManager,
        (LPARAM)v18);
      v12 = retaddr;
      v13 = hrEnum;
      if ( hrEnum >= 0 )
      {
        CGlobalRudeWindowManager::RecalculateRudeWindowState(
          (CGlobalRudeWindowManager *)((char *)this - 16),
          Window,
          0LL);
        std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&monitorRects);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&monitors);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
        return 0LL;
      }
    }
    wil::details::in1diag3::_Throw_Hr(
      v12,
      0x11Du,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v13);
    JUMPOUT(0x180162715LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x123u,
                           "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
  }
  return result;
}
