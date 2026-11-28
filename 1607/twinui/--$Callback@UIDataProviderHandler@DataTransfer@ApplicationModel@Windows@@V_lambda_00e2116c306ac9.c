/*
 * XREFs of ??$Callback@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V_lambda_00e2116c306ac933ea0f1d11b7840c92_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@01@V_lambda_00e2116c306ac933ea0f1d11b7840c92_@@@Z @ 0x1804D5158
 * Callers:
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D6A40 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,_lambda_00e2116c306ac933ea0f1d11b7840c92_>(
        _QWORD *a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  _QWORD *result; // rax

  v1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v3 + 3) = 1;
    *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v5 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
    v1 = v4;
    *v4 = &Microsoft::WRL::Details::InvokeHelper<Windows::ApplicationModel::DataTransfer::IDataProviderHandler,_lambda_00e2116c306ac933ea0f1d11b7840c92_,1>::`vftable';
  }
  result = a1;
  *a1 = v1;
  return result;
}
