/*
 * XREFs of ??$WrapWithTask@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@Z @ 0x1801A86F4
 * Callers:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180091CCC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Windows@@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@Z @ 0x1801A8730 (--$Make@V-$CTaskWrapper@V_lambda_2dbad27d1cbd48c28fba7ea818d34463_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_2dbad27d1cbd48c28fba7ea818d34463_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2dbad27d1cbd48c28fba7ea818d34463_>,_lambda_2dbad27d1cbd48c28fba7ea818d34463_>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
