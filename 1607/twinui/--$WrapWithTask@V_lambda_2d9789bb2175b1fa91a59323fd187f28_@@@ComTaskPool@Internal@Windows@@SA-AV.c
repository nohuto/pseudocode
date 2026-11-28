/*
 * XREFs of ??$WrapWithTask@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@Z @ 0x18017B474
 * Callers:
 *     _lambda_9928eb333352994a41c4bfc26d3c15a3_::operator() @ 0x18008DAF0 (_lambda_9928eb333352994a41c4bfc26d3c15a3_--operator().c)
 *     ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800936E0 (-ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@Z @ 0x18017B4B0 (--$Make@V-$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_2d9789bb2175b1fa91a59323fd187f28_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>,_lambda_2d9789bb2175b1fa91a59323fd187f28_>(&v6);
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
