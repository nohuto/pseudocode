/*
 * XREFs of _lambda_dea6ba2389cd41274e2d17195508953e_::_lambda_dea6ba2389cd41274e2d17195508953e_ @ 0x1805AB44C
 * Callers:
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@V_lambda_dea6ba2389cd41274e2d17195508953e_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_dea6ba2389cd41274e2d17195508953e_@@@Z @ 0x1805AAE08 (--$Callback@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationCompletedHan.c)
 *     ??0?$InvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@V_lambda_dea6ba2389cd41274e2d17195508953e_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_dea6ba2389cd41274e2d17195508953e_@@@Z @ 0x1805AB484 (--0-$InvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationComple.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_dea6ba2389cd41274e2d17195508953e_::_lambda_dea6ba2389cd41274e2d17195508953e_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  *a1 = *a2;
  v3 = a2[1];
  a1[1] = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
