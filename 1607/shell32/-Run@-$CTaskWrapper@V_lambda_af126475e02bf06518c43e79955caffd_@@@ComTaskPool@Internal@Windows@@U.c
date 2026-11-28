/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_af126475e02bf06518c43e79955caffd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802AD4F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0b0a76fa5b7aa923b398e75a57473ef6_::operator() @ 0x1802AB438 (_lambda_0b0a76fa5b7aa923b398e75a57473ef6_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_af126475e02bf06518c43e79955caffd_>::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_0b0a76fa5b7aa923b398e75a57473ef6_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
