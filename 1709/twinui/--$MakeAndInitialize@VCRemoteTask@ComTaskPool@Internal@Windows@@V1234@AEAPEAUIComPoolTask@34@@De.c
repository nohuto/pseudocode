/*
 * XREFs of ??$MakeAndInitialize@VCRemoteTask@ComTaskPool@Internal@Windows@@V1234@AEAPEAUIComPoolTask@34@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoteTask@ComTaskPool@Internal@Windows@@AEAPEAUIComPoolTask@56@@Z @ 0x1800974E0
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800409C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::ComTaskPool::CRemoteTask,Windows::Internal::ComTaskPool::CRemoteTask,Windows::Internal::IComPoolTask * &>(
        Windows::Internal::ComTaskPool::CRemoteTask **result,
        Windows::Internal::IComPoolTask **<args_0>)
{
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  Windows::Internal::ComTaskPool::CRemoteReleaseStub *v7; // rsi
  Windows::Internal::IComPoolTask *v8; // r14
  Windows::Internal::ComTaskPool::CRemoteReleaseStub *v9; // rdi
  Windows::Internal::ComTaskPool::CRemoteReleaseStub *ptr; // rax
  Windows::Internal::ComTaskPool::CRemoteReleaseStub *v11; // rdx
  HRESULT AgileReference; // edi
  IAgileReference *v13; // rcx
  IUnknown *v14; // rsi
  IAgileReference *v15; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *); // rax
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CRemoteTask> allocator; // [rsp+50h] [rbp+18h]

  *result = 0LL;
  v4 = (Windows::Internal::ComTaskPool::CRemoteTask *)operator new(0x20uLL, &std::nothrow);
  allocator.buffer_ = v4;
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v4->__vftable = (Windows::Internal::ComTaskPool::CRemoteTask_vtbl *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v4->__vftable = (Windows::Internal::ComTaskPool::CRemoteTask_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    v4->refcount_ = 1;
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v7 = 0LL;
    v5->__vftable = (Windows::Internal::ComTaskPool::CRemoteTask_vtbl *)Windows::Internal::ComTaskPool::CRemoteTask::`vftable';
    v5->_spGitRemoteStub._spAgileReference.ptr_ = 0LL;
    v5->_spRemoteStub.ptr_ = 0LL;
    v8 = *<args_0>;
    v9 = (Windows::Internal::ComTaskPool::CRemoteReleaseStub *)operator new(0x30uLL, &std::nothrow);
    if ( v9 )
    {
      v9->CThreadRefTaker::__vftable = (Windows::Internal::ComTaskPool::CRemoteReleaseStub_vtbl *)CThreadRefTaker::`vftable';
      SHGetThreadRef(&v9->_punkThreadRef);
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(&v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>);
      v9->CThreadRefTaker::__vftable = (Windows::Internal::ComTaskPool::CRemoteReleaseStub_vtbl *)Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `CThreadRefTaker'};
      v9->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IUnknown>::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>_vtbl *)Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>'};
      v9->_spTask.ptr_ = v8;
      if ( v8 )
        v8->AddRef(v8);
      v9->_fRunTask = 0;
      v7 = v9;
    }
    ptr = v5->_spRemoteStub.ptr_;
    v5->_spRemoteStub.ptr_ = v7;
    if ( ptr )
      ptr->Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>);
    v11 = v5->_spRemoteStub.ptr_;
    AgileReference = v11 == 0LL ? 0x8007000E : 0;
    if ( v11 )
    {
      v13 = v5->_spGitRemoteStub._spAgileReference.ptr_;
      v14 = &v11->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>;
      if ( v13 )
      {
        v5->_spGitRemoteStub._spAgileReference.ptr_ = 0LL;
        v13->Release(v13);
      }
      AgileReference = 0;
      if ( v14 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           v14,
                           &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v15 = ppAgileReference;
        }
        else
        {
          v15 = v5->_spGitRemoteStub._spAgileReference.ptr_;
          v5->_spGitRemoteStub._spAgileReference.ptr_ = ppAgileReference;
        }
        if ( v15 )
        {
          ppAgileReference = 0LL;
          v15->Release(v15);
        }
      }
    }
    if ( AgileReference >= 0 )
    {
      v5->AddRef(v5);
      AgileReference = 0;
      *result = v5;
    }
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask> *))v5->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v5);
    else
      Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)AgileReference;
}
