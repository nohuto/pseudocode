/*
 * XREFs of Microsoft::WRL::Callback_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_00e2116c306ac933ea0f1d11b7840c92___ @ 0x1803ED164
 * Callers:
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803EE850 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> *__fastcall Microsoft::WRL::Callback_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_00e2116c306ac933ea0f1d11b7840c92___(
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> *result,
        CDataTransferBrokerCallbacks::GetScreenshotDataPackage::__l45::<lambda_00e2116c306ac933ea0f1d11b7840c92> *callback)
{
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v2; // rdi
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v4; // rax
  Windows::ApplicationModel::DataTransfer::IDataProviderHandler *v5; // rbx
  Microsoft::WRL::Details::ModuleBase *v6; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataProviderHandler> *v7; // rax

  v2 = 0LL;
  v4 = (Windows::ApplicationModel::DataTransfer::IDataProviderHandler *)operator new(0x18uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    HIDWORD(v4[1].__vftable) = 1;
    v4->__vftable = (Windows::ApplicationModel::DataTransfer::IDataProviderHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v6 )
      v6->IncrementObjectCount(v6);
    v2 = v5;
    v5->__vftable = (Windows::ApplicationModel::DataTransfer::IDataProviderHandler_vtbl *)Microsoft::WRL::Details::InvokeHelper_Windows::ApplicationModel::DataTransfer::IDataProviderHandler__lambda_00e2116c306ac933ea0f1d11b7840c92__1__1_::_vftable_;
  }
  v7 = result;
  result->ptr_ = v2;
  return v7;
}
