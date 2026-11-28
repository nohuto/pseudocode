/*
 * XREFs of ??$WrapWithTask@V_lambda_85c6a334ae9166c0f52272825a986cb2_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_85c6a334ae9166c0f52272825a986cb2_@@@Z @ 0x180061530
 * Callers:
 *     ??$QueueViewManagementTask@V_lambda_baf5fa06f24787c535c6de70fdf76b60_@@@CIAMGlobals@@QEAAJV_lambda_baf5fa06f24787c535c6de70fdf76b60_@@@Z @ 0x180060A58 (--$QueueViewManagementTask@V_lambda_baf5fa06f24787c535c6de70fdf76b60_@@@CIAMGlobals@@QEAAJV_lamb.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_85c6a334ae9166c0f52272825a986cb2_@@@ComTaskPool@Internal@Windows@@V_lambda_85c6a334ae9166c0f52272825a986cb2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_85c6a334ae9166c0f52272825a986cb2_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_85c6a334ae9166c0f52272825a986cb2_@@@Z @ 0x1800614A4 (--$Make@V-$CTaskWrapper@V_lambda_85c6a334ae9166c0f52272825a986cb2_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_85c6a334ae9166c0f52272825a986cb2_>(
        _QWORD *a1,
        char *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85c6a334ae9166c0f52272825a986cb2_>,_lambda_85c6a334ae9166c0f52272825a986cb2_>(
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
