/*
 * XREFs of ??$Callback@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_18f2e6e28967ea052376c138380b4390_@@@Z @ 0x1805463EC
 * Callers:
 *     ?OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180547728 (-OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collection.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details@WRL@Microsoft@@AEAV_lambda_18f2e6e28967ea052376c138380b4390_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_18f2e6e28967ea052376c138380b4390_@@@Z @ 0x180546454 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IAsyncCallback,_lambda_18f2e6e28967ea052376c138380b4390_>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_18f2e6e28967ea052376c138380b4390_,1>,_lambda_18f2e6e28967ea052376c138380b4390_ &>(&v10);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v10;
  *a1 = v6;
  if ( v7 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  v8 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return a1;
}
