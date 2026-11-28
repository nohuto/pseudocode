/*
 * XREFs of ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x180393420
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800145F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QEAPEAVCPickerClosingOperation@@AEAH@Z @ 0x18038DFD4 (--$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x18038E03C (--$Make@VCPickerClosingOperation@@AEAV-$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x18038E25C (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 *     ??$TypedEventInvoker@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAVCFileOpenPickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18038E714 (--$TypedEventInvoker@VCFileOpenPickerUIBase@@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_ @ 0x18038ED28 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391890 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 *     _lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0 @ 0x180394B38 (_lambda_1978278a9d704df3519d3b24cae29742_--_lambda_1978278a9d704df3519d3b24cae29742__0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFileOpenPickerUIBase::v_OnClosing(CFileOpenPickerUIBase *this, int fCancelled, char **pWaitHandle)
{
  char *Event; // r14
  char *v6; // rsi
  int Error; // edi
  Microsoft::WRL::ComPtr<CPickerClosingEventArgs> *v8; // rax
  unsigned int v9; // r8d
  Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *v11; // rcx
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v12; // rax
  MARSHAL_KIND v13; // r8d
  void *v14; // r9
  _TP_WAIT *ThreadpoolWait; // rax
  CPickerClosingOperation *v16; // rcx
  CPickerClosingOperation *v17; // rcx
  _FILETIME ftTimeout; // [rsp+20h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<CPickerClosingEventArgs> result; // [rsp+28h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs> spEventArgs; // [rsp+30h] [rbp-49h] BYREF
  CFileOpenPickerUIBase::v_OnClosing::__l11::<lambda_a578415573e8bfc44b1862f7b949aa2e> request; // [rsp+38h] [rbp-41h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h]
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *> > invoker; // [rsp+60h] [rbp-19h] BYREF
  CFileSavePickerUIBase::OnSaveFileRequested::__l8::<lambda_1978278a9d704df3519d3b24cae29742> __that; // [rsp+78h] [rbp-1h] BYREF
  int arg2; // [rsp+E8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<CPickerClosingOperation> spPickerClosingOperation; // [rsp+F0h] [rbp+77h] BYREF
  CAutoHandle<void *> shEvtClosed; // [rsp+F8h] [rbp+7Fh] BYREF

  arg2 = fCancelled;
  v23 = -2LL;
  *pWaitHandle = 0LL;
  shEvtClosed._obj = 0LL;
  Event = (char *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v6 = Event;
  shEvtClosed._obj = Event;
  if ( Event )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
    goto LABEL_22;
  Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(&spPickerClosingOperation, &shEvtClosed);
  if ( !spPickerClosingOperation.ptr_ )
  {
    Error = -2147024882;
    goto LABEL_20;
  }
  ftTimeout = (_FILETIME)spPickerClosingOperation.ptr_;
  v8 = Microsoft::WRL::Details::Make<CPickerClosingEventArgs,CPickerClosingOperation *,int &>(
         &result,
         (Windows::Storage::Pickers::Provider::IPickerClosingOperation **)&ftTimeout,
         &arg2);
  ptr = v8->ptr_;
  spEventArgs.ptr_ = v8->ptr_;
  v8->ptr_ = 0LL;
  v11 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v11);
  }
  if ( ptr )
  {
    TypedEventInvoker<CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
      &invoker,
      this,
      (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v9);
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742__0(
      (const CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *> > *)&request,
      (const Microsoft::WRL::ComPtr<CTargetFileRequest> *)&invoker);
    ftTimeout = (_FILETIME)&__that;
    lambda_1978278a9d704df3519d3b24cae29742_::_lambda_1978278a9d704df3519d3b24cae29742_(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
      (__int64)&request);
    Error = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___(
              v12,
              ptr,
              v13,
              v14);
    if ( Error >= 0 )
    {
      ThreadpoolWait = CreateThreadpoolWait(CFileOpenPickerUIBase::s_ClosingSignaledHandler, Event, 0LL);
      this->_pWaiter = ThreadpoolWait;
      if ( ThreadpoolWait )
      {
        Error = 0;
LABEL_15:
        ftTimeout = spPickerClosingOperation.ptr_->_ftDeadline;
        SetThreadpoolWait(this->_pWaiter, Event, &ftTimeout);
        v6 = 0LL;
        shEvtClosed._obj = 0LL;
        *pWaitHandle = Event;
        goto LABEL_16;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_15;
    }
LABEL_16:
    v16 = request.spPickerClosingOperation.ptr_;
    if ( request.spPickerClosingOperation.ptr_ )
    {
      request.spPickerClosingOperation.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v16);
    }
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&request);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&invoker);
    goto LABEL_19;
  }
  Error = -2147024882;
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventArgs);
LABEL_20:
  v17 = spPickerClosingOperation.ptr_;
  if ( spPickerClosingOperation.ptr_ )
  {
    spPickerClosingOperation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v17);
  }
LABEL_22:
  shEvtClosed._obj = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)Error;
}
