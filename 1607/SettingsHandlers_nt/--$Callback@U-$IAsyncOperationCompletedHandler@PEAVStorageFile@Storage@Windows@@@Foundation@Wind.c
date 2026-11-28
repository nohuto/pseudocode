/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_6d8c50e05a3f3e75758060cc40971ef6_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_6d8c50e05a3f3e75758060cc40971ef6_@@@Z @ 0x1801F3E0C
 * Callers:
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_4edbb2af3a67992f23ad0f3036d71b48_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_4edbb2af3a67992f23ad0f3036d71b48_@@@Z @ 0x1801F49B8 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Fo.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800109C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Stor.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_6d8c50e05a3f3e75758060cc40971ef6_@@$01@Details@WRL@Microsoft@@AEAV_lambda_6d8c50e05a3f3e75758060cc40971ef6_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@V_lambda_6d8c50e05a3f3e75758060cc40971ef6_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_6d8c50e05a3f3e75758060cc40971ef6_@@@Z @ 0x1801F3FC4 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Fou.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,_lambda_6d8c50e05a3f3e75758060cc40971ef6_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,_lambda_6d8c50e05a3f3e75758060cc40971ef6_,2>,_lambda_6d8c50e05a3f3e75758060cc40971ef6_ &>(
                    &v7,
                    &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  return a1;
}
