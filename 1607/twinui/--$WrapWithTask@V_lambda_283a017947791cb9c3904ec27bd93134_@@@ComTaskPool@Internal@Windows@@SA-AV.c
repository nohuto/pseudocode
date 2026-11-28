/*
 * XREFs of ??$WrapWithTask@V_lambda_283a017947791cb9c3904ec27bd93134_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_283a017947791cb9c3904ec27bd93134_@@@Z @ 0x1802F27CC
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x180093640 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_283a017947791cb9c3904ec27bd93134_@@@ComTaskPool@Internal@Windows@@V_lambda_283a017947791cb9c3904ec27bd93134_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_283a017947791cb9c3904ec27bd93134_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_283a017947791cb9c3904ec27bd93134_@@@Z @ 0x1802F1DA4 (--$Make@V-$CTaskWrapper@V_lambda_283a017947791cb9c3904ec27bd93134_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_283a017947791cb9c3904ec27bd93134_>(
        _QWORD *a1,
        _DWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_283a017947791cb9c3904ec27bd93134_>,_lambda_283a017947791cb9c3904ec27bd93134_>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
