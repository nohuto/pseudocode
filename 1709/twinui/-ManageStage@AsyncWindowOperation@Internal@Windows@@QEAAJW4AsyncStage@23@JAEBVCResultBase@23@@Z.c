/*
 * XREFs of ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1801A9200
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_05e79d7f12573bc3daeb05cdbb7663a4_::operator() @ 0x1801A20EC (_lambda_05e79d7f12573bc3daeb05cdbb7663a4_--operator().c)
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::operator() @ 0x1801A23DC (_lambda_30e42324c814e2e1385d83f1852056a1_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 *     _lambda_73e619abd3ea6bf9c419d8bc954d0f15_::operator() @ 0x1801A2A68 (_lambda_73e619abd3ea6bf9c419d8bc954d0f15_--operator().c)
 *     _lambda_d838e472a86289f86eb0de5f3333b8bf_::operator() @ 0x1801A2D54 (_lambda_d838e472a86289f86eb0de5f3333b8bf_--operator().c)
 *     _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180414EB0 (_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180081C24 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1801A4880 (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x180345CCC (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180490D74 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804912F8 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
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
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v13; // rcx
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
  CoreWindowHandleForCurrentThread = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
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
      v13 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)ptr->_wpOperation.ptr_;
      ptr->_wpOperation.ptr_ = (IWeakReference *)v12;
      if ( v13 )
      {
        Release = (void (*)(void))v13->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v13);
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
      CoreWindowHandleForCurrentThread = this->_spWindowData.ptr_->Disable(&this->_spWindowData.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>);
  }
LABEL_22:
  v15 = this->_spWindowData.ptr_;
  if ( v15 && (CoreWindowHandleForCurrentThread < 0 || v6 == 1) )
    ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase> *, __int64, __int64, const Windows::Internal::CResultBase *))v15->Enable)(
      &v15->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>,
      stage,
      hr,
      result);
  return (unsigned int)CoreWindowHandleForCurrentThread;
}
