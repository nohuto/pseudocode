/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_470f0cb0dacf82c24a68e20ef90d2bca___::Run @ 0x1801F5DA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ab6298178eee1fb6acc9530428149aff_::operator() @ 0x1801F4338 (_lambda_ab6298178eee1fb6acc9530428149aff_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_470f0cb0dacf82c24a68e20ef90d2bca___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  result = lambda_ab6298178eee1fb6acc9530428149aff_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
