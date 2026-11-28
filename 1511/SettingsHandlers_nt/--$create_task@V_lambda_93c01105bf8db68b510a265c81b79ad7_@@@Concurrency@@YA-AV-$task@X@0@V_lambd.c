/*
 * XREFs of ??$create_task@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@Concurrency@@YA?AV?$task@X@0@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@AEBVtask_options@0@@Z @ 0x180107C34
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x18010B964 (-DeleteIMEHistory@@YAJXZ.c)
 * Callees:
 *     ??$?0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@?$task@X@Concurrency@@QEAA@V_lambda_93c01105bf8db68b510a265c81b79ad7_@@AEBVtask_options@1@@Z @ 0x180106894 (--$-0V_lambda_93c01105bf8db68b510a265c81b79ad7_@@@-$task@X@Concurrency@@QEAA@V_lambda_93c01105bf.c)
 */

_QWORD *__fastcall Concurrency::create_task<_lambda_93c01105bf8db68b510a265c81b79ad7_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  Concurrency::task<void>::task<void>(a1, a2, a3);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  return a1;
}
