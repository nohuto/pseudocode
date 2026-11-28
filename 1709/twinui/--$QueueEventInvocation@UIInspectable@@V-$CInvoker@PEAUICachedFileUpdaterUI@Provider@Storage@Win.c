/*
 * XREFs of ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@@STAThreadPool@@SAJV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@PEAUIInspectable@@W4TaskApartment@Internal@Windows@@PEAX@Z @ 0x180362884
 * Callers:
 *     ?OnShowing@CCachedFileUpdaterUI@@UEAAJXZ @ 0x180363E40 (-OnShowing@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x18035F3FC (_lambda_319e580b8c8fe99d3abe75e08ddebadc_--_lambda_319e580b8c8fe99d3abe75e08ddebadc_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___ @ 0x180362A00 (Windows--Internal--ComTaskPool--QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>>(
        CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > *invoker,
        IInspectable *a2,
        Windows::Internal::TaskApartment pEventArgs,
        void *eTaskApartment)
{
  STAThreadPool::QueueEventInvocation::__l5::<lambda_319e580b8c8fe99d3abe75e08ddebadc> *v5; // rax
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // rcx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v10; // rcx
  CMarshaledInterface::CMarshalStream *v11; // rcx
  void *hEvent[2]; // [rsp+20h] [rbp-40h] BYREF
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  CMarshaledInterface marshalEventArgs; // [rsp+88h] [rbp+28h] BYREF

  hEvent[1] = (void *)-2LL;
  hEvent[0] = 0LL;
  marshalEventArgs._spMarshal.ptr_ = 0LL;
  lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v14,
    &invoker->_smuggledSender._marshal,
    &marshalEventArgs._spMarshal.ptr_,
    (CCachedFileUpdaterUI **)hEvent);
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_319e580b8c8fe99d3abe75e08ddebadc___(v6, v5);
  v8 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  ptr = v14._smuggledSender._marshal._spMarshal.ptr_;
  if ( v14._smuggledSender._marshal._spMarshal.ptr_ )
  {
    v14._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v10 = marshalEventArgs._spMarshal.ptr_;
  if ( marshalEventArgs._spMarshal.ptr_ )
  {
    marshalEventArgs._spMarshal.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = invoker->_smuggledSender._marshal._spMarshal.ptr_;
  if ( invoker->_smuggledSender._marshal._spMarshal.ptr_ )
  {
    invoker->_smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v11->Release(v11);
  }
  return v7;
}
