/*
 * XREFs of Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_8e1879e05e43d444f77e03566a29d9a3___ @ 0x1804F34A0
 * Callers:
 *     ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1804F4324 (-_InitTapToSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18040DCDC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil.c)
 */

Microsoft::WRL::ComPtr<IDataTransferBrokerFetchHandler> *__fastcall Microsoft::WRL::Callback_IDataTransferBrokerFetchHandler__lambda_8e1879e05e43d444f77e03566a29d9a3___(
        Microsoft::WRL::ComPtr<IDataTransferBrokerFetchHandler> *result,
        DeviceHierarchy::_InitTapToSend::__l5::<lambda_8e1879e05e43d444f77e03566a29d9a3> *callback)
{
  IDataTransferBrokerFetchHandler *v4; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v5; // rax
  DeviceHierarchy::_InitTapToSend::__l5::<lambda_8e1879e05e43d444f77e03566a29d9a3> *v6; // rbx
  Microsoft::WRL::ComPtr<IDataTransferBrokerFetchHandler> *v7; // rax

  v4 = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x18uLL, &std::nothrow);
  v6 = (DeviceHierarchy::_InitTapToSend::__l5::<lambda_8e1879e05e43d444f77e03566a29d9a3> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    v4 = (IDataTransferBrokerFetchHandler *)v6;
    v6[2].hwndProxy = callback->hwndProxy;
    v6->hwndProxy = (HWND__ *)Microsoft::WRL::Details::InvokeHelper_IDataTransferBrokerFetchHandler__lambda_8e1879e05e43d444f77e03566a29d9a3__0__1_::_vftable_;
  }
  v7 = result;
  result->ptr_ = v4;
  return v7;
}
