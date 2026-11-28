/*
 * XREFs of ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801B2A64
 * Callers:
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B1EF4 (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     CAppTransitionTargetManager_CreateInstance @ 0x1801B56CC (CAppTransitionTargetManager_CreateInstance.c)
 */

__int64 __fastcall CAppTransitionManager::_SwitchToMonitor(CAppTransitionManager *this, IImmersiveMonitor *pMonitor)
{
  Microsoft::WRL::ComPtr<IAppTransitionTargetManager> *p_spAppTaggingManager; // rbx
  const _GUID *v5; // rdx
  HRESULT Instance; // eax
  HRESULT v7; // ebx
  IImmersiveMonitor *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fEqual; // [rsp+30h] [rbp+8h] BYREF

  p_spAppTaggingManager = &this->_spAppTaggingManager;
  if ( this->_spAppTaggingManager.ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spAppTaggingManager),
        Instance = CAppTransitionTargetManager_CreateInstance(this, v5, (void **)&p_spAppTaggingManager->ptr_),
        v7 = Instance,
        Instance >= 0) )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x373u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      Instance);
  }
  if ( v7 >= 0 )
  {
    fEqual = 0;
    ptr = this->_spCurrentMonitor.ptr_;
    if ( !ptr || ptr->IsEqual(ptr, pMonitor, &fEqual) >= 0 && !fEqual )
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&this->_spCurrentMonitor, pMonitor);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x189u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v7);
    return (unsigned int)v7;
  }
}
