/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Z @ 0x180458C90
 * Callers:
 *     ??$WrapWithTask@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Z @ 0x180458F24 (--$WrapWithTask@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@?$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@Z @ 0x180458C04 (--$-0V_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_@@@-$CTaskWrapper@V_lambda_ea72782a3b4bb22c48a0f0.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>,_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>::CTaskWrapper<_lambda_ea72782a3b4bb22c48a0f00a3d2462e6_>(
           (__int64)v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
