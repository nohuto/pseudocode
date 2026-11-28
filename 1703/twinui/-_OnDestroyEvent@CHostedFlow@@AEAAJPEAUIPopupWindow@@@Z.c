/*
 * XREFs of ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z @ 0x180193D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180192890 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL.c)
 */

__int64 __fastcall CHostedFlow::_OnDestroyEvent(CHostedFlow *this, IPopupWindow *__formal)
{
  int v3; // ebx
  IWeakReference *ptr; // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo> spActivationInfo; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler> spHostedActionHandler; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+58h] [rbp+38h] BYREF

  spActivationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationInfo);
  v3 = AgileGitPtr::CopyLocal(
         &this->_gpActivationInfo,
         &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         (void **)&spActivationInfo.ptr_);
  if ( v3 >= 0 )
  {
    v3 = spActivationInfo.ptr_->OnWindowDestroyed(spActivationInfo.ptr_);
    if ( v3 >= 0 )
    {
      ptr = this->_wpHostedActionHandler.ptr_;
      spHostedActionHandler.ptr_ = 0LL;
      v8.ptr_ = (IAppLayoutItem *)ptr;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
      v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler>>>(
             (Microsoft::WRL::WeakRef)&v8,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IHostedActionHandler> >)&spHostedActionHandler);
      if ( v3 >= 0 )
        v3 = spHostedActionHandler.ptr_->HostedFlowCompleted(spHostedActionHandler.ptr_, this->_dwCookie);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHostedActionHandler);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_gpTargetPopupBase);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActivationInfo);
  return (unsigned int)v3;
}
