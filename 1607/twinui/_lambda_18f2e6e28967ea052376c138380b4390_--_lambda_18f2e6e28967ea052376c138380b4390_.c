/*
 * XREFs of _lambda_18f2e6e28967ea052376c138380b4390_::_lambda_18f2e6e28967ea052376c138380b4390_ @ 0x180546924
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details@WRL@Microsoft@@AEAV_lambda_18f2e6e28967ea052376c138380b4390_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_18f2e6e28967ea052376c138380b4390_@@@Z @ 0x180546454 (--$Make@U-$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details.c)
 *     ?OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180547728 (-OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collection.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_18f2e6e28967ea052376c138380b4390_::_lambda_18f2e6e28967ea052376c138380b4390_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  v4 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_DWORD *)(a1 + 8) = *((_DWORD *)a2 + 2);
  *(_DWORD *)(a1 + 12) = *((_DWORD *)a2 + 3);
  return a1;
}
