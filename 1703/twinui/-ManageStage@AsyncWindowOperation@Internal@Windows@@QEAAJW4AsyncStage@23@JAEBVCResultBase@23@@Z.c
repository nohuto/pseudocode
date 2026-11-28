/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1801CB668
 * Callers:
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::operator() @ 0x1801C4990 (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--operator().c)
 *     _lambda_728d5297bcc969e7d53bc56e0e6c11ce_::operator() @ 0x1801C4B10 (_lambda_728d5297bcc969e7d53bc56e0e6c11ce_--operator().c)
 *     _lambda_74260a41db067705653f506b2f99db63_::operator() @ 0x1801C4DAC (_lambda_74260a41db067705653f506b2f99db63_--operator().c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::operator() @ 0x1801C4F18 (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--operator().c)
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x1804502D8 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180450590 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1801C7140 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804C79B8 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804C7B20 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::AsyncWindowOperation::ManageStage(
        Windows::Internal::AsyncWindowOperation *this,
        __int64 stage,
        __int64 hr,
        const Windows::Internal::CResultBase *result)
{
  __int32 v4; // r15d
  int CoreWindowHandleForCurrentThread; // ebx
  int v6; // r14d
  IAsyncInfo *wpAsyncInfo; // rbx
  Microsoft::WRL::WeakRef *p_wpOperation; // rbp
  Microsoft::WRL::WeakRef *v10; // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *ptr; // rsi
  IAppLayoutItem *v12; // rbp
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v13; // rcx
  void (*Release)(void); // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v15; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = this->_options & 2;
  CoreWindowHandleForCurrentThread = hr;
  v6 = stage;
  if ( (int)hr < 0 )
    goto LABEL_22;
  if ( (_DWORD)stage )
    goto LABEL_17;
  wpAsyncInfo = result->_wpAsyncInfo;
  p_wpOperation = &this->_wpOperation;
  v17.ptr_ = (IAppLayoutItem *)&this->_wpOperation;
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&v17);
  CoreWindowHandleForCurrentThread = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>(
                                       (CDataTransferBrokerCallbacks *)wpAsyncInfo,
                                       v10);
  if ( CoreWindowHandleForCurrentThread < 0 )
    goto LABEL_22;
  ptr = this->_spWindowData.ptr_;
  if ( ptr )
  {
    v12 = (IAppLayoutItem *)p_wpOperation->ptr_;
    if ( (IAppLayoutItem *)ptr->_wpOperation.ptr_ != v12 )
    {
      v17.ptr_ = v12;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
      v13 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr->_wpOperation.ptr_;
      ptr->_wpOperation.ptr_ = (IWeakReference *)v12;
      if ( v13 )
      {
        Release = (void (*)(void))v13->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
        else
          Release();
      }
    }
  }
  if ( this->_hwndOwner )
    goto LABEL_17;
  this->_hwndOwner = 0LL;
  CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCurrentThread((HWND__ **)&v17);
  if ( CoreWindowHandleForCurrentThread >= 0
    || (CoreWindowHandleForCurrentThread = CallerIdentity::GetCoreWindowHandleForCallingThread((HWND__ **)&v17),
        CoreWindowHandleForCurrentThread >= 0) )
  {
    this->_hwndOwner = (HWND__ *)v17.ptr_;
  }
  if ( CoreWindowHandleForCurrentThread < 0 )
  {
    if ( v4 )
      CoreWindowHandleForCurrentThread = 0;
LABEL_17:
    if ( CoreWindowHandleForCurrentThread < 0 || v6 )
      goto LABEL_22;
  }
  if ( !v4 )
  {
    CoreWindowHandleForCurrentThread = Windows::Internal::AsyncWindowOperation::EnsureWindowData(this);
    if ( CoreWindowHandleForCurrentThread >= 0 )
      CoreWindowHandleForCurrentThread = this->_spWindowData.ptr_->Disable(&this->_spWindowData.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>);
  }
LABEL_22:
  v15 = this->_spWindowData.ptr_;
  if ( v15 && (CoreWindowHandleForCurrentThread < 0 || v6 == 1) )
    ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0> *, __int64, __int64, const Windows::Internal::CResultBase *))v15->Enable)(
      &v15->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDisableWindow,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>,
      stage,
      hr,
      result);
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
