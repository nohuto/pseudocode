/*
 * XREFs of ?SubscribeToServices@CAppTransitionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800AB530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::SubscribeToServices(
        CAppTransitionManager *this,
        IServiceProvider *pServiceProvider)
{
  unsigned __int64 *p_SpinCount; // rbx
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_SpinCount = &this->_cs.SpinCount;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_cs.SpinCount);
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)p_SpinCount);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x28u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTempAppVisuals);
  v6 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&this->_spTempAppVisuals);
  if ( v6 < 0 )
  {
    v8 = 42;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v6);
    return 0LL;
  }
  v6 = ((__int64 (__fastcall *)(ITemporaryAppVisualArray *, _QWORD, bool *))this->_spTempAppVisuals.ptr_->__vftable[1].Release)(
         this->_spTempAppVisuals.ptr_,
         (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppTransitionManager,Microsoft::WRL::Details::InterfaceList<IAppTransitionTargetManagerSink,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._animationPassState.aastType >> 64),
         &this->_animationPassState.fHasForegroundRudeWindow);
  if ( v6 < 0 )
  {
    v8 = 44;
    goto LABEL_8;
  }
  return 0LL;
}
