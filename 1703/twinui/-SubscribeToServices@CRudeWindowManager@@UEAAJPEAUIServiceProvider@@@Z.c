/*
 * XREFs of ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180051430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18000F468 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetLock@CGlobalRudeWindowManager@@UEAA?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x18005B290 (-GetLock@CGlobalRudeWindowManager@@UEAA-AV-$shared_ptr@Vsrwlock@wil@@@std@@XZ.c)
 *     ?GetTaskPoolContext@CGlobalRudeWindowManager@@UEAAKXZ @ 0x18005B2D0 (-GetTaskPoolContext@CGlobalRudeWindowManager@@UEAAKXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800853C0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRudeWindowManager::SubscribeToServices(
        CRudeWindowManager *this,
        CNonLockingImmersiveMonitor *serviceProvider)
{
  void **p_parrayT; // rdi
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int Service; // eax
  unsigned int v7; // edi
  HRESULT (__fastcall *v8)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  unsigned __int64 *p_celem; // r9
  int v10; // eax
  HRESULT (__fastcall *v11)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  HRESULT v12; // eax
  unsigned int v13; // ebx
  std::shared_ptr<wil::srwlock> *(__fastcall *GetLock)(IGlobalRudeWindowManagerPriv *, std::shared_ptr<wil::srwlock> *); // rax
  std::shared_ptr<wil::srwlock> *Lock; // rax
  __int64 (*GetTaskPoolContext)(void); // rax
  unsigned int TaskPoolContext; // eax
  unsigned int v19; // edx
  std::shared_ptr<wil::srwlock> result; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IGlobalRudeWindowManagerPriv> globalRudeWindowManager; // [rsp+60h] [rbp+8h] BYREF

  p_parrayT = (void **)&this->m_eventListeners._rgspCallbacks._parrayT;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_eventListeners._rgspCallbacks._parrayT);
  QueryService = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                serviceProvider,
                &IID_IGlobalRudeWindowNotificationService,
                &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
                p_parrayT);
  else
    Service = QueryService(
                serviceProvider,
                &IID_IGlobalRudeWindowNotificationService,
                &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413,
                p_parrayT);
  v7 = Service;
  if ( Service < 0 )
  {
    v19 = 58;
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      v7);
    return v7;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_eventListeners._rgspCallbacks._celem);
  v8 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  p_celem = &this->m_eventListeners._rgspCallbacks._celem;
  if ( (char *)v8 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v10 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            (const _GUID *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)p_celem);
  else
    v10 = v8(
            serviceProvider,
            (const _GUID *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)p_celem);
  v7 = v10;
  if ( v10 < 0 )
  {
    v19 = 59;
    goto LABEL_23;
  }
  globalRudeWindowManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&globalRudeWindowManager);
  v11 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v11 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v12 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &IID_IGlobalRudeWindowManager,
            &GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9,
            (void **)&globalRudeWindowManager.ptr_);
  else
    v12 = v11(
            serviceProvider,
            &IID_IGlobalRudeWindowManager,
            &GUID_5dcb2e0e_e35f_418a_9a50_87adfeb1bfc9,
            (void **)&globalRudeWindowManager.ptr_);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Eu,
      "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      v12);
  }
  else
  {
    GetLock = globalRudeWindowManager.ptr_->GetLock;
    if ( (char *)GetLock == (char *)CGlobalRudeWindowManager::GetLock )
      Lock = CGlobalRudeWindowManager::GetLock((CGlobalRudeWindowManager *)globalRudeWindowManager.ptr_, &result);
    else
      Lock = GetLock(globalRudeWindowManager.ptr_, &result);
    std::shared_ptr<wil::srwlock>::operator=((std::shared_ptr<wil::srwlock> *)&this->m_taskPoolContext, Lock);
    if ( result._Rep )
      std::_Ref_count_base::_Decref(result._Rep);
    GetTaskPoolContext = (__int64 (*)(void))globalRudeWindowManager.ptr_->GetTaskPoolContext;
    if ( (char *)GetTaskPoolContext == (char *)CGlobalRudeWindowManager::GetTaskPoolContext )
      TaskPoolContext = CGlobalRudeWindowManager::GetTaskPoolContext((CGlobalRudeWindowManager *)globalRudeWindowManager.ptr_);
    else
      TaskPoolContext = GetTaskPoolContext();
    LODWORD(this->m_eventListeners._rgspCallbacks._parray) = TaskPoolContext;
    v13 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&globalRudeWindowManager);
  return v13;
}
