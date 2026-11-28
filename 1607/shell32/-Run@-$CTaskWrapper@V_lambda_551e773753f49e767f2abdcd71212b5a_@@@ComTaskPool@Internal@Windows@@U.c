/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_551e773753f49e767f2abdcd71212b5a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802AD4B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2e02a5043d06bbf7141ceaa7eed7a03d_::operator() @ 0x1802AB788 (_lambda_2e02a5043d06bbf7141ceaa7eed7a03d_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_551e773753f49e767f2abdcd71212b5a_>::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  result = lambda_2e02a5043d06bbf7141ceaa7eed7a03d_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
