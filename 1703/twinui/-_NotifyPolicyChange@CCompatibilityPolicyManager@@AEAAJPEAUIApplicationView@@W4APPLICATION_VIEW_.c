/*
 * XREFs of ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x1800A8360
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800A84D4 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800A89C0 (-OnApplicationViewChanged@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060C30 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@AEAV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800896F0 (--$MakeAndInitialize@VCGITCallbackArray@@UIObjectArray@@AEAV-$CCoSimpleArray@V-$ComPtr@UIGITCook.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad_____lambda_ee78f180898b8808c1ccabb7ce669aad___ @ 0x1800A8B08 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee78f180898b8.c)
 *     ReleaseSRWLockShared_0 @ 0x1800FEFD2 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800FEFF0 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_NotifyPolicyChange(
        CCompatibilityPolicyManager *this,
        IApplicationView *pView,
        APPLICATION_VIEW_COMPATIBILITY_POLICY change)
{
  _RTL_SRWLOCK *p_lock; // rbx
  HRESULT v7; // esi
  unsigned int dwTaskPoolContext; // esi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > > *v9; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > *ptr; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  IObjectArray *v13; // rcx
  CCompatibilityPolicyManager::_NotifyPolicyChange::__l11::<lambda_ee78f180898b8808c1ccabb7ce669aad> arg1; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ee78f180898b8808c1ccabb7ce669aad> > > result; // [rsp+98h] [rbp+48h] BYREF

  spListeners.ptr_ = 0LL;
  p_lock = &this->_listeners._lock;
  AcquireSRWLockShared_0(&this->_listeners._lock);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CGITCallbackArray,IObjectArray,CCoSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>> &>(
         &spListeners.ptr_,
         &this->_listeners._rgspCallbacks);
  ReleaseSRWLockShared_0(p_lock);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x158u,
      "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      v7);
  }
  else
  {
    if ( pView )
      pView->AddRef(pView);
    arg1.spView.ptr_ = pView;
    if ( pView )
      pView->AddRef(pView);
    arg1.change = change;
    arg1.spListeners = spListeners;
    if ( spListeners.ptr_ )
      spListeners.ptr_->AddRef(spListeners.ptr_);
    dwTaskPoolContext = this->_dwTaskPoolContext;
    v9 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad_____lambda_ee78f180898b8808c1ccabb7ce669aad___(
           &result,
           &arg1);
    pTask = v9->ptr_;
    v9->ptr_ = 0LL;
    ptr = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v7 = Windows::Internal::ComTaskPool::RunTask(MTA, TraceLogging, dwTaskPoolContext, 0, pTask, 0LL);
    if ( pTask )
    {
      Release = pTask->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(pTask);
      else
        Release(pTask);
    }
    if ( arg1.spListeners.ptr_ )
      arg1.spListeners.ptr_->Release(arg1.spListeners.ptr_);
    if ( arg1.spView.ptr_ )
      arg1.spView.ptr_->Release(arg1.spView.ptr_);
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x16Bu, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v7);
    if ( pView )
      pView->Release(pView);
  }
  v13 = spListeners.ptr_;
  if ( spListeners.ptr_ )
  {
    spListeners.ptr_ = 0LL;
    v13->Release(v13);
  }
  return (unsigned int)v7;
}
