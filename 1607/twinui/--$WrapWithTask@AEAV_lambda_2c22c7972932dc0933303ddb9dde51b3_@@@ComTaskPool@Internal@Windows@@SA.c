/*
 * XREFs of ??$WrapWithTask@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@Z @ 0x1802BDF90
 * Callers:
 *     ?v_RefreshEnterpriseIdIfNeeded@CWin32ApplicationView@@EEAAJXZ @ 0x18009D7D0 (-v_RefreshEnterpriseIdIfNeeded@CWin32ApplicationView@@EEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@Z @ 0x1802BDF08 (--$Make@V-$CTaskWrapper@AEAV_lambda_2c22c7972932dc0933303ddb9dde51b3_@@@ComTaskPool@Internal@Win.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_2c22c7972932dc0933303ddb9dde51b3_ &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2c22c7972932dc0933303ddb9dde51b3_ &>,_lambda_2c22c7972932dc0933303ddb9dde51b3_ &>(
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
