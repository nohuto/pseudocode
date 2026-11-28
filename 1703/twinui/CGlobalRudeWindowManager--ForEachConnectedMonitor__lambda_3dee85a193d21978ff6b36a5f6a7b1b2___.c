/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___ @ 0x18005A35C
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x18005B610 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180084D00 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800B9498 (-end@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800B94C0 (-begin@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800B950C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     _lambda_3dee85a193d21978ff6b36a5f6a7b1b2_::operator() @ 0x1800BD4D0 (_lambda_3dee85a193d21978ff6b36a5f6a7b1b2_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
void __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2___(
        IObjectArray *monitors,
        IObjectArray *callback,
        IImmersiveMonitor *a3)
{
  HRESULT (__fastcall *IsConnected)(IImmersiveMonitor *, int *); // rax
  HRESULT v5; // eax
  ObjectArrayAdapter<IImmersiveMonitor> v6; // [rsp+28h] [rbp-48h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator result; // [rsp+38h] [rbp-38h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator v8; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  IObjectArray *connected; // [rsp+80h] [rbp+10h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+98h] [rbp+28h] BYREF

  connected = monitors;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v6, callback);
  ObjectArrayAdapter<IImmersiveMonitor>::begin(&v6, &result);
  ObjectArrayAdapter<IImmersiveMonitor>::end(&v6, &v8);
  while ( result.m_index != v8.m_index || result.m_adapter != v8.m_adapter )
  {
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
      (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
      (Microsoft::WRL::ComPtr<IVirtualDesktop> *)&monitor);
    IsConnected = monitor.ptr_->IsConnected;
    if ( (char *)IsConnected == (char *)CImmersiveMonitor::IsConnected )
      v5 = CImmersiveMonitor::IsConnected((CImmersiveMonitor *)monitor.ptr_, (int *)&connected);
    else
      v5 = IsConnected(monitor.ptr_, (int *)&connected);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE5u,
        "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        v5);
LABEL_12:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      break;
    }
    if ( !(_DWORD)connected )
      goto LABEL_12;
    lambda_3dee85a193d21978ff6b36a5f6a7b1b2_::operator()(a3);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    ++result.m_index;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&result);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v8.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v6.m_objectArray);
}
