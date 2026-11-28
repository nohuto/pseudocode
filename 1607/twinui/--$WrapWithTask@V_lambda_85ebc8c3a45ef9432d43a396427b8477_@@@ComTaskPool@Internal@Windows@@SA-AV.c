/*
 * XREFs of ??$WrapWithTask@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@Z @ 0x1800BC648
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180092470 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ??$RunAsync@V_lambda_34d51e83e27445202184f0553d7b5d6e_@@@CreationThreadDispatcher@@QEAAJV_lambda_34d51e83e27445202184f0553d7b5d6e_@@@Z @ 0x1800CBA4C (--$RunAsync@V_lambda_34d51e83e27445202184f0553d7b5d6e_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@Z @ 0x1800BC684 (--$Make@V-$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_85ebc8c3a45ef9432d43a396427b8477_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>,_lambda_85ebc8c3a45ef9432d43a396427b8477_>(&v6);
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
