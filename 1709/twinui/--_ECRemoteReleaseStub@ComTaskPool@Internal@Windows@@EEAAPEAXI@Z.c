/*
 * XREFs of ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800976B0
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@GBA@EAAPEAXI@Z @ 0x1800FCB30 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_59fa2db00d2a2f8b12f0d539b0b33087__&___ptr64_::Run @ 0x180097880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_59fa2db00d2a2f8b12f0d539b0b33087__-___ptr64.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d957daca4bf82a19faac8188fc39455___::Run @ 0x1800D3E10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9d957daca4bf82a19faac8188fc39455___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e8a28c70af8a97deece4a0f72088676___::Run @ 0x1800DC320 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e8a28c70af8a97deece4a0f72088676___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d4fab6c161d4dc93915730d1208882c___::Run @ 0x1800DC5A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7d4fab6c161d4dc93915730d1208882c___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::Run @ 0x1800E0FB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___--Run.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
Windows::Internal::ComTaskPool::CRemoteReleaseStub *__fastcall Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CRemoteReleaseStub *this,
        char a2)
{
  Windows::Internal::IComPoolTask *ptr; // rcx
  void (__fastcall *Run)(Windows::Internal::IComPoolTask *); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *v6; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  IUnknown *punkThreadRef; // rcx

  this->CThreadRefTaker::__vftable = (Windows::Internal::ComTaskPool::CRemoteReleaseStub_vtbl *)Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `CThreadRefTaker'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUnknown>::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>_vtbl *)Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>'};
  if ( this->_fRunTask )
  {
    ptr = this->_spTask.ptr_;
    if ( ptr )
    {
      Run = ptr->Run;
      if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d957daca4bf82a19faac8188fc39455___::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9d957daca4bf82a19faac8188fc39455___::Run(ptr);
      }
      else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e8a28c70af8a97deece4a0f72088676___::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e8a28c70af8a97deece4a0f72088676___::Run(ptr);
      }
      else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d4fab6c161d4dc93915730d1208882c___::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7d4fab6c161d4dc93915730d1208882c___::Run(ptr);
      }
      else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::Run(ptr);
      }
      else if ( (char *)Run == (char *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_59fa2db00d2a2f8b12f0d539b0b33087______ptr64_::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper__lambda_59fa2db00d2a2f8b12f0d539b0b33087______ptr64_::Run(ptr);
      }
      else
      {
        Run(ptr);
      }
    }
  }
  v6 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *)this->_spTask.ptr_;
  if ( v6 )
  {
    this->_spTask.ptr_ = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *))v6->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    else
      Release(v6);
  }
  this->refcount_ = -1073741823;
  this->CThreadRefTaker::__vftable = (Windows::Internal::ComTaskPool::CRemoteReleaseStub_vtbl *)CThreadRefTaker::`vftable';
  punkThreadRef = this->_punkThreadRef;
  if ( punkThreadRef )
  {
    punkThreadRef->Release(punkThreadRef);
    this->_punkThreadRef = 0LL;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
