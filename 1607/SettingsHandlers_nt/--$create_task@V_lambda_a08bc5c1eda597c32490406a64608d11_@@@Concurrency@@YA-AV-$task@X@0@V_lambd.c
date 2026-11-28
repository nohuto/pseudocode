/*
 * XREFs of ??$create_task@V_lambda_a08bc5c1eda597c32490406a64608d11_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_a08bc5c1eda597c32490406a64608d11_@@AEBVtask_options@0@@Z @ 0x18010FCB8
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x1801140B8 (-DeleteIMEHistory@@YAJXZ.c)
 * Callees:
 *     ??$?0V_lambda_a08bc5c1eda597c32490406a64608d11_@@@?$task@X@Concurrency@@QEAA@V_lambda_a08bc5c1eda597c32490406a64608d11_@@AEBVtask_options@1@@Z @ 0x18010E600 (--$-0V_lambda_a08bc5c1eda597c32490406a64608d11_@@@-$task@X@Concurrency@@QEAA@V_lambda_a08bc5c1ed.c)
 */

_QWORD *__fastcall Concurrency::create_task<_lambda_a08bc5c1eda597c32490406a64608d11_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  Concurrency::task<void>::task<void>(a1, a2, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
