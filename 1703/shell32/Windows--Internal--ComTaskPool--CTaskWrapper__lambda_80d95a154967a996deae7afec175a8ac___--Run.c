/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80d95a154967a996deae7afec175a8ac___::Run @ 0x1801F5DE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a7f91e95f84bdfdb55e8c1a21c5a18b7_::operator() @ 0x1801F424C (_lambda_a7f91e95f84bdfdb55e8c1a21c5a18b7_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80d95a154967a996deae7afec175a8ac___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_a7f91e95f84bdfdb55e8c1a21c5a18b7_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
