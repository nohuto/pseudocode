/*
 * XREFs of _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x1801F5688
 * Callers:
 *     ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@Z@@12@$$QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@Z @ 0x1801F45EC (--$Make@VFTMEventDelegate@-1---$StartOperationAndThenAgileCallback@U-$IAsyncOperati_ea_1801F45EC.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x1801BFF3C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationComplet_ea_1801BFF3C.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate::FTMEventDelegate(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &`StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_8175ed2618ac79f79af600b47fe8fd56_>'::`2'::FTMEventDelegate::`vftable';
  a1[1] = `StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_8175ed2618ac79f79af600b47fe8fd56_>'::`2'::FTMEventDelegate::`vftable';
  a1[5] = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 5);
  a1[6] = a2[1];
  return a1;
}
