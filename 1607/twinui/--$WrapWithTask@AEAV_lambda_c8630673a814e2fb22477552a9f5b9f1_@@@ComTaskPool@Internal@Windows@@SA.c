/*
 * XREFs of ??$WrapWithTask@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@Z @ 0x18018039C
 * Callers:
 *     ?v_RefreshEnterpriseIdIfNeeded@CWinRTApplicationView@@EEAAJXZ @ 0x18009F420 (-v_RefreshEnterpriseIdIfNeeded@CWinRTApplicationView@@EEAAJXZ.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@Z @ 0x1801803D8 (--$Make@V-$CTaskWrapper@AEAV_lambda_c8630673a814e2fb22477552a9f5b9f1_@@@ComTaskPool@Internal@Win.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c8630673a814e2fb22477552a9f5b9f1_ &>(
        _QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c8630673a814e2fb22477552a9f5b9f1_ &>,_lambda_c8630673a814e2fb22477552a9f5b9f1_ &>(&v6);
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
