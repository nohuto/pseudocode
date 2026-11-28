/*
 * XREFs of ??$WrapWithTask@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@Z @ 0x18040C4DC
 * Callers:
 *     ??$QueueTask@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@Z @ 0x18040C2F4 (--$QueueTask@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@Z @ 0x18040BCE8 (--$Make@V-$CTaskWrapper@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Win.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_ &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_ &>,_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_ &>(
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
