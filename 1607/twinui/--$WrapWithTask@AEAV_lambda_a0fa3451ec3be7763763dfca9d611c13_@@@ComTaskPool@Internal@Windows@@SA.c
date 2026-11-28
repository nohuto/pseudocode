/*
 * XREFs of ??$WrapWithTask@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@Z @ 0x18003C634
 * Callers:
 *     ?_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameManager@@@Z @ 0x180104734 (-_EnsureFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@PEAPEAUIApplicationFrameMana.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@Z @ 0x18003C670 (--$Make@V-$CTaskWrapper@AEAV_lambda_a0fa3451ec3be7763763dfca9d611c13_@@@ComTaskPool@Internal@Win.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_a0fa3451ec3be7763763dfca9d611c13_ &>(
        _QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a0fa3451ec3be7763763dfca9d611c13_ &>,_lambda_a0fa3451ec3be7763763dfca9d611c13_ &>(&v6);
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
