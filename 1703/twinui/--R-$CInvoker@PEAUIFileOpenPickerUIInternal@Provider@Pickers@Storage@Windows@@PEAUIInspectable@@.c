/*
 * XREFs of ??R?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x18038F9BC
 * Callers:
 *     ??$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@UICurrentLocationRequestedEventArgs@2345@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUICurrentLocationRequest@3456@@Z@Z @ 0x18038D9BC (--$IssueRequest@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___::Run @ 0x180391A40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18038E768 (--$Unmarshal@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@@CMarshaledInterface@@.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_64a065ba34d2572d13c900a3a362dc29__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___ @ 0x180393CDC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_64a065ba34d2572d13c900a3a362dc29__Wind.c)
 *     ?GetMarshaledInterface@?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA?AVCMarshaledInterface@@XZ @ 0x180399180 (-GetMarshaledInterface@-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEBA-AVCMarshaledInterface@@X.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *>>::operator()(
        CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,IInspectable *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,IInspectable *> > *this,
        IInspectable *pMarshaledEventArgs)
{
  CMarshaledInterface *MarshaledInterface; // rax
  bool v5; // bl
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *v6; // rdi
  CMarshaledInterface::CMarshalStream *ptr; // rbx
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> >::InvokeAll::__l2::<lambda_64a065ba34d2572d13c900a3a362dc29> v8; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal> spMarshaledSender; // [rsp+70h] [rbp+30h] BYREF
  CMarshaledInterface result; // [rsp+80h] [rbp+40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v11; // [rsp+88h] [rbp+48h] BYREF

  spMarshaledSender.ptr_ = 0LL;
  MarshaledInterface = CSmuggledObject<CFileSavePickerUIBase>::GetMarshaledInterface(
                         (CSmuggledObject<CSplashScreenEvents> *)this,
                         &result);
  v5 = (int)CMarshaledInterface::Unmarshal<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal>(
              MarshaledInterface,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal> >)&spMarshaledSender) >= 0;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&result);
  if ( v5 )
  {
    v6 = (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)((char *)this->_smuggledSender._wpObject + (int)this->_pevtSource);
    v8.arg0 = (Windows::ApplicationModel::Activation::ISplashScreen *)spMarshaledSender.ptr_;
    *(_QWORD *)&v8.arg1 = pMarshaledEventArgs;
    result._spMarshal.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v11, &v6->targetsPointerLock_.SRWLock_);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&result,
      &v6->targets_);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&v11);
    ptr = result._spMarshal.ptr_;
    if ( result._spMarshal.ptr_ )
    {
      Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_64a065ba34d2572d13c900a3a362dc29__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___(
        &v8,
        (Microsoft::WRL::Details::EventTargetArray *)result._spMarshal.ptr_,
        v6);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshaledSender);
}
