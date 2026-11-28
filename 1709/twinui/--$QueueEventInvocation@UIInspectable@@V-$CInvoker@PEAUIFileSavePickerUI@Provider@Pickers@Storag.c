/*
 * XREFs of ??$QueueEventInvocation@UIInspectable@@V?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@@STAThreadPool@@SAJV?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@PEAUIInspectable@@W4TaskApartment@Internal@Windows@@PEAX@Z @ 0x18035ECE8
 * Callers:
 *     ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x180360DA0 (-OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___ @ 0x18035F0B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___.c)
 *     _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x18035F3FC (_lambda_319e580b8c8fe99d3abe75e08ddebadc_--_lambda_319e580b8c8fe99d3abe75e08ddebadc_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall STAThreadPool::QueueEventInvocation<IInspectable,CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>>(
        CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *> > *invoker,
        IInspectable *a2,
        Windows::Internal::TaskApartment pEventArgs,
        void *eTaskApartment)
{
  STAThreadPool::QueueEventInvocation::__l5::<lambda_53715bea0934c8e4224e6c7e9c855490> *v5; // rax
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // rcx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v10; // rcx
  CMarshaledInterface::CMarshalStream *v11; // rcx
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  CMarshaledInterface marshalEventArgs; // [rsp+88h] [rbp+28h] BYREF

  marshalEventArgs._spMarshal.ptr_ = 0LL;
  lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
    &v13,
    &invoker->_smuggledSender._marshal,
    (void *const *)&marshalEventArgs._spMarshal.ptr_);
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_53715bea0934c8e4224e6c7e9c855490___(v6, v5);
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  ptr = v13._smuggledSender._marshal._spMarshal.ptr_;
  if ( v13._smuggledSender._marshal._spMarshal.ptr_ )
  {
    v13._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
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
