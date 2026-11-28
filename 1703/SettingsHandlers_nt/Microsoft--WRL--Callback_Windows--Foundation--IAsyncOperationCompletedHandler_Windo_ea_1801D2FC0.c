/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_6d8c50e05a3f3e75758060cc40971ef6___ @ 0x1801D2FC0
 * Callers:
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64___lambda_4edbb2af3a67992f23ad0f3036d71b48___ @ 0x1801D3C04 (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Storage--Sto.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B89A0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1800B89A0.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_6d8c50e05a3f3e75758060cc40971ef6__2__1___lambda_6d8c50e05a3f3e75758060cc40971ef6___ @ 0x1801D3164 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_1801D3164.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_6d8c50e05a3f3e75758060cc40971ef6___(
        _QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64___lambda_6d8c50e05a3f3e75758060cc40971ef6__2__1___lambda_6d8c50e05a3f3e75758060cc40971ef6___(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  }
  return a1;
}
