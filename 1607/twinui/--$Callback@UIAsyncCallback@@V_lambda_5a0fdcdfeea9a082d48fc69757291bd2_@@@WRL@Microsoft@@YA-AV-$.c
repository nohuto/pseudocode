/*
 * XREFs of ??$Callback@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@Z @ 0x1802992A4
 * Callers:
 *     ?WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z @ 0x1802A0D10 (-WindowProvided@CAppViewManager@@UEAAJU_GUID@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019EAA0 (-InternalRelease@-$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details@WRL@Microsoft@@AEAV_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@@Z @ 0x1802996F4 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_5a0fdcdfeea9a082d48fc69757291bd2_@@$00@Details.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IAsyncCallback,_lambda_5a0fdcdfeea9a082d48fc69757291bd2_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_5a0fdcdfeea9a082d48fc69757291bd2_,1>,_lambda_5a0fdcdfeea9a082d48fc69757291bd2_ &>(&v9);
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
  Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease(a2);
  return a1;
}
