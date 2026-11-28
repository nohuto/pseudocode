/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_c4e5d7540a7938a820f41567a5361e96_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180192CC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e805a12b0e2022e2d1d08a67b43a1ef6_::operator() @ 0x180192D00 (_lambda_e805a12b0e2022e2d1d08a67b43a1ef6_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c4e5d7540a7938a820f41567a5361e96_>::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = lambda_e805a12b0e2022e2d1d08a67b43a1ef6_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
