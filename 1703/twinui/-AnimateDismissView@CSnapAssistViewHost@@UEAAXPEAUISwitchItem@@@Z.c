/*
 * XREFs of ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18031C720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180317788 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803177C4 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x18031783C (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 *     ?SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x180326A58 (-SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference.c)
 */

void __fastcall CSnapAssistViewHost::AnimateDismissView(CSnapAssistViewHost *this, ISwitchItem *__formal)
{
  HRESULT v3; // eax
  IDismissAnimationController *v4; // rbx
  IMultitaskingViewAnimation *ptr; // rdi
  const _GUID *v6; // r8
  HRESULT Instance; // eax
  unsigned int v8; // edx
  char v9; // bl
  HRESULT v10; // eax
  void (__fastcall *v11)(IDismissAnimationController *); // rdx
  IFrameLevelAnimationCoordinator *v12; // rcx
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> spAnimatableFrame; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> spAnimationCoordinator; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewAnimation> spInvocationAnimation; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IDismissAnimationController> spDismissAnimationController; // [rsp+78h] [rbp+48h] BYREF

  LODWORD(spAnimationCoordinator.ptr_) = 0;
  spInvocationAnimation.ptr_ = 0LL;
  if ( this->_spMTVManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocationAnimation);
    v3 = this->_spMTVManager.ptr_->QueryInterface(
           this->_spMTVManager.ptr_,
           &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b,
           (void **)&spInvocationAnimation);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE2u,
        "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        v3);
  }
  v4 = *(IDismissAnimationController **)&this->_dwApartmentId;
  spAnimatableFrame.ptr_ = 0LL;
  spAnimationCoordinator.ptr_ = 0LL;
  ptr = spInvocationAnimation.ptr_;
  spDismissAnimationController.ptr_ = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spDismissAnimationController);
  Instance = SnapAssistViewDismissalAnimationCoordinator_CreateInstance(
               (WeakReference::IWeakReference *)v4,
               ptr,
               v6,
               (void **)&spAnimationCoordinator.ptr_);
  if ( Instance < 0 )
  {
    v8 = 231;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
      Instance);
    v9 = 1;
    goto LABEL_12;
  }
  Instance = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
               (Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *)&this->_cs.LockSemaphore,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> >)&spAnimatableFrame);
  if ( Instance < 0 )
  {
    v8 = 232;
    goto LABEL_10;
  }
  Instance = spAnimatableFrame.ptr_->BeginAnimation(spAnimatableFrame.ptr_, spAnimationCoordinator.ptr_);
  if ( Instance < 0 )
  {
    v8 = 233;
    goto LABEL_10;
  }
  v9 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDismissAnimationController);
  if ( v9 )
  {
    spDismissAnimationController.ptr_ = 0LL;
    v10 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
            (Microsoft::WRL::ComPtr<IMultitaskingViewController> *)&this->_cs.SpinCount,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDismissAnimationController> >)&spDismissAnimationController);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xECu,
        "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        v10);
    AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&spDismissAnimationController, v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDismissAnimationController);
  }
  v12 = spAnimationCoordinator.ptr_;
  if ( spAnimationCoordinator.ptr_ )
  {
    spAnimationCoordinator.ptr_ = 0LL;
    v12->Release(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocationAnimation);
}
