/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_feed92cb1fb815158ea11b146e7066d0___::Run @ 0x1801F7390
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d9a11c68f357fbfd5af065326338724a_::operator() @ 0x1801F5350 (_lambda_d9a11c68f357fbfd5af065326338724a_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_feed92cb1fb815158ea11b146e7066d0___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = lambda_d9a11c68f357fbfd5af065326338724a_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
