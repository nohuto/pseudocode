/*
 * XREFs of ??$create_task@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@AEBVtask_options@0@@Z @ 0x180107C9C
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x18010B964 (-DeleteIMEHistory@@YAJXZ.c)
 * Callees:
 *     ??$?0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@?$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@AEBVtask_options@1@@Z @ 0x180106ABC (--$-0V_lambda_c7d8a374e10586aa8f67cf34d76c8b42_@@@-$task@X@Concurrency@@QEAA@V_lambda_c7d8a374e1.c)
 */

_QWORD *__fastcall Concurrency::create_task<_lambda_c7d8a374e10586aa8f67cf34d76c8b42_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  Concurrency::task<void>::task<void>(a1, a2, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
