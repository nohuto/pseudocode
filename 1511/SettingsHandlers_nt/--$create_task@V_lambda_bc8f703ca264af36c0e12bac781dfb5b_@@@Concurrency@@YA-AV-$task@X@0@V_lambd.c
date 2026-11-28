/*
 * XREFs of ??$create_task@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@AEBVtask_options@0@@Z @ 0x180107C68
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x18010B964 (-DeleteIMEHistory@@YAJXZ.c)
 * Callees:
 *     ??$?0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@?$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@AEBVtask_options@1@@Z @ 0x1801069A8 (--$-0V_lambda_bc8f703ca264af36c0e12bac781dfb5b_@@@-$task@X@Concurrency@@QEAA@V_lambda_bc8f703ca2.c)
 */

_QWORD *__fastcall Concurrency::create_task<_lambda_bc8f703ca264af36c0e12bac781dfb5b_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  Concurrency::task<void>::task<void>(a1, a2, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
