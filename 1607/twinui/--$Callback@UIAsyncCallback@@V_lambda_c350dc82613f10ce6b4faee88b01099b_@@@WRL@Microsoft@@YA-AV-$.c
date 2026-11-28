/*
 * XREFs of ??$Callback@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@@Z @ 0x1802993AC
 * Callers:
 *     ?_ProcessNextOperation@CAppViewManager@@AEAAJXZ @ 0x1802A20FC (-_ProcessNextOperation@CAppViewManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@$00@Details@WRL@Microsoft@@AEAV_lambda_c350dc82613f10ce6b4faee88b01099b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_c350dc82613f10ce6b4faee88b01099b_@@@Z @ 0x1802998B0 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@$00@Details.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IAsyncCallback,_lambda_c350dc82613f10ce6b4faee88b01099b_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_c350dc82613f10ce6b4faee88b01099b_,1>,_lambda_c350dc82613f10ce6b4faee88b01099b_ &>(&v9);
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
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a2);
  return a1;
}
