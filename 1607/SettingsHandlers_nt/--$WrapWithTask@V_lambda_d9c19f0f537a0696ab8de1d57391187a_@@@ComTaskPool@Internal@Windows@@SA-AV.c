/*
 * XREFs of ??$WrapWithTask@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Z @ 0x1800CB460
 * Callers:
 *     ?SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D1FB0 (-SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Z @ 0x1800CB06C (--$Make@V-$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_d9c19f0f537a0696ab8de1d57391187a_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9c19f0f537a0696ab8de1d57391187a_>,_lambda_d9c19f0f537a0696ab8de1d57391187a_>(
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
