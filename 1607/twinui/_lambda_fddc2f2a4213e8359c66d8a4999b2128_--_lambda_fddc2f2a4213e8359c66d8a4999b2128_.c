/*
 * XREFs of _lambda_fddc2f2a4213e8359c66d8a4999b2128_::_lambda_fddc2f2a4213e8359c66d8a4999b2128_ @ 0x1804D55F4
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@$00@Details@WRL@Microsoft@@AEAV_lambda_82e02b41531228de96ee265e3adf4e8a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_82e02b41531228de96ee265e3adf4e8a_@@@Z @ 0x1804D52C8 (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@$00@Det.c)
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@$00@Details@WRL@Microsoft@@AEAV_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@Z @ 0x1804D535C (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@$00@Det.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_fddc2f2a4213e8359c66d8a4999b2128_::_lambda_fddc2f2a4213e8359c66d8a4999b2128_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  *(_OWORD *)a1 = *(_OWORD *)a2;
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
