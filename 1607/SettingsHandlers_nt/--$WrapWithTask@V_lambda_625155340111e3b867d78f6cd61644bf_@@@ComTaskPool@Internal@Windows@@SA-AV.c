/*
 * XREFs of ??$WrapWithTask@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_625155340111e3b867d78f6cd61644bf_@@@Z @ 0x180235CE0
 * Callers:
 *     ??$QueueTask@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_625155340111e3b867d78f6cd61644bf_@@@Z @ 0x180235BF8 (--$QueueTask@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@V_lambda_625155340111e3b867d78f6cd61644bf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_625155340111e3b867d78f6cd61644bf_@@@Z @ 0x180235514 (--$Make@V-$CTaskWrapper@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_625155340111e3b867d78f6cd61644bf_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_625155340111e3b867d78f6cd61644bf_>,_lambda_625155340111e3b867d78f6cd61644bf_>(&v7);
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
