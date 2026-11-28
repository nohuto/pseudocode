/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_400062eb67af5389e1d660a9b41a1845_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18044E2A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_30e4155c51d4e76ada2ff28117e392f6_::operator() @ 0x18044E024 (_lambda_30e4155c51d4e76ada2ff28117e392f6_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_400062eb67af5389e1d660a9b41a1845_>::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  result = lambda_30e4155c51d4e76ada2ff28117e392f6_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
