/*
 * XREFs of ?OnMoveSizeAttempted@TabletModePositionerManager@@UEAAXPEAUIApplicationView@@K@Z @ 0x180454D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModePositionerManager::OnMoveSizeAttempted(
        TabletModePositionerManager *this,
        IApplicationView *view,
        unsigned int moveSizeType)
{
  __int64 v3; // rdi
  HRESULT v5; // eax
  int Service; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModeViewManager> tabletModeViewManager; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+48h] [rbp+20h] BYREF

  monitor.ptr_ = 0LL;
  v3 = moveSizeType;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v5 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
  if ( v5 >= 0 )
  {
    tabletModeViewManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeViewManager);
    Service = IUnknown_QueryService(
                monitor.ptr_,
                &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
                &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
                (void **)&tabletModeViewManager.ptr_);
    if ( Service >= 0 )
      tabletModeViewManager.ptr_->MoveSizeAttempted(
        tabletModeViewManager.ptr_,
        view,
        (MOVE_SIZE_TYPE)`TabletModePositionerManager::MoveSizeTypeFromArrangementMessage'::`2'::MoveSizeMessageParamToMoveSizeTypeMap[v3]);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC2u,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
        Service);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeViewManager);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xBFu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
}
