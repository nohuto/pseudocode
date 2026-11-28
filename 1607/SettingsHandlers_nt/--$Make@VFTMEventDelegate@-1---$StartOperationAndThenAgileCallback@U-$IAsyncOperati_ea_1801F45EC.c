/*
 * XREFs of ??$Make@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@Z@V5@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFTMEventDelegate@?1???$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@Z@@12@$$QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@Z @ 0x1801F45EC
 * Callers:
 *     ??$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56_@@@Z @ 0x1801F4A38 (--$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHandler@PEAVStorag_ea_1801F4A38.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x1801F5688 (_StartOperationAndThenAgileCallback_Windows--Foundation--IAsyncOperationCompletedHa_ea_1801F5688.c)
 */

__int64 *__fastcall ___Make_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_8175ed2618ac79f79af600b47fe8fd56_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56____Z_V5__Details_WRL_Microsoft__YA_AV__ComPtr_VFTMEventDelegate__1____StartOperationAndThenAgileCallback_U__IAsyncOperationCompletedHandler_PEAVStorageFile_Storage_Windows___Foundation_Windows__U__IAsyncOperation_PEAVStorageFile_Storage_Windows___23_V_lambda_8175ed2618ac79f79af600b47fe8fd56_____YAJPEAU__IAsyncOperation_PEAVStorageFile_Storage_Windows___Foundation_Windows____QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56____Z__12___QEAV_lambda_8175ed2618ac79f79af600b47fe8fd56____Z(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = StartOperationAndThenAgileCallback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_8175ed2618ac79f79af600b47fe8fd56____::_2_::FTMEventDelegate::FTMEventDelegate(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
