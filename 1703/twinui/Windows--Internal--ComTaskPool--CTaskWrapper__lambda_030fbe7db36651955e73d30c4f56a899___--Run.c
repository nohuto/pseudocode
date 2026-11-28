/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run @ 0x180214080
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_37b7024c1f416a3e1a7756bb4796c9e0__ISettingChangedEventHandler_ @ 0x1802081C4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_37b7024c1f416a3e1a7756bb4796c9e0__ISet.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run(
        __int64 a1)
{
  SETTING_CHANGE_EVENT_TYPE v1; // eax
  __int64 v2; // rdi
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v3; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::EventSource<ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_37b7024c1f416a3e1a7756bb4796c9e0> invokeOne; // [rsp+38h] [rbp+10h]
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 16);
  v3.ptr_ = 0LL;
  invokeOne.arg0 = v1;
  invokeOne.arg1 = *(_DWORD *)(a1 + 28);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
    (_RTL_SRWLOCK *)(v2 + 624));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v3,
    (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)(v2 + 616));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
  if ( v3.ptr_ )
  {
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_37b7024c1f416a3e1a7756bb4796c9e0__ISettingChangedEventHandler_(
      invokeOne,
      v3.ptr_,
      (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)(v2 + 616));
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3.ptr_);
  }
}
