/*
 * XREFs of Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0___ @ 0x18040D4F4
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804117F0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18040DCDC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil.c)
 */

Microsoft::WRL::ComPtr<IDataTransferBrokerFetchHandler> *__fastcall Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0___(
        Microsoft::WRL::ComPtr<IDataTransferBrokerFetchHandler> *result,
        SharingUI::_PopulateUI::__l32::<lambda_d8acf1bbd7fffb589cca011bb596e1d0> *callback)
{
  IDataTransferBrokerFetchHandler *v4; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v5; // rax
  SharingUI::_PopulateUI::__l32::<lambda_d8acf1bbd7fffb589cca011bb596e1d0> *v6; // rdi
  Microsoft::WRL::ComPtr<IDataTransferBrokerFetchHandler> *v7; // rax

  v4 = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x18uLL, &std::nothrow);
  v6 = (SharingUI::_PopulateUI::__l32::<lambda_d8acf1bbd7fffb589cca011bb596e1d0> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    v6[2].spProxy.ptr_ = 0LL;
    if ( &v6[2] != callback )
    {
      v6[2].spProxy.ptr_ = callback->spProxy.ptr_;
      callback->spProxy.ptr_ = 0LL;
    }
    v4 = (IDataTransferBrokerFetchHandler *)v6;
    v6->spProxy.ptr_ = (CSafeElementProxy *)Microsoft::WRL::Details::InvokeHelper_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0__0__1_::_vftable_;
  }
  v7 = result;
  result->ptr_ = v4;
  return v7;
}
