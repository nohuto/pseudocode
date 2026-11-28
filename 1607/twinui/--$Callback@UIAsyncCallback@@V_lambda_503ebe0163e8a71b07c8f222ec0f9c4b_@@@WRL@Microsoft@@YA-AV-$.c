/*
 * XREFs of ??$Callback@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@Z @ 0x18029924C
 * Callers:
 *     _lambda_7588f9a1f50dd5d662fd9f7f602d5568_::operator() @ 0x18029AB34 (_lambda_7588f9a1f50dd5d662fd9f7f602d5568_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@$00@Details@WRL@Microsoft@@AEAV_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@Z @ 0x18029965C (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@$00@Details.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IAsyncCallback,_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_,1>,_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_ &>(&v9);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  *a1 = v6;
  if ( v7 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return a1;
}
