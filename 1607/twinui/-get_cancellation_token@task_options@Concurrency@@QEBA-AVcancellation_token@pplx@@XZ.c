/*
 * XREFs of ?get_cancellation_token@task_options@Concurrency@@QEBA?AVcancellation_token@pplx@@XZ @ 0x1803D3D88
 * Callers:
 *     ??$?0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@?$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@AEBVtask_options@1@@Z @ 0x1803A9AD4 (--$-0V_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@@-$task@X@Concurrency@@QEAA@V_lambda_7770eaa4db.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Concurrency::task_options::get_cancellation_token(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 1u);
  *a2 = v2;
  return a2;
}
