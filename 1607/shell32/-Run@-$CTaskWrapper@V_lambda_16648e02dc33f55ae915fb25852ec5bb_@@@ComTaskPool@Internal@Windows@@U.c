/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_16648e02dc33f55ae915fb25852ec5bb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802AD470
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ef77f762a215de194bba96fc26238c36_::operator() @ 0x1802AB94C (_lambda_ef77f762a215de194bba96fc26238c36_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_16648e02dc33f55ae915fb25852ec5bb_>::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  result = lambda_ef77f762a215de194bba96fc26238c36_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
