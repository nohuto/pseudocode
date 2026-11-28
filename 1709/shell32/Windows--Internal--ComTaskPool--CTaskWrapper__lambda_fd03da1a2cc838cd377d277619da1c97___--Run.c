/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fd03da1a2cc838cd377d277619da1c97___::Run @ 0x1801F7350
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fcf623b1e9a1db32c7715cf4dfaf29e6_::operator() @ 0x1801F5444 (_lambda_fcf623b1e9a1db32c7715cf4dfaf29e6_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fd03da1a2cc838cd377d277619da1c97___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD **)(a1 + 24);
  v3[1] = *(_QWORD **)(a1 + 32);
  result = lambda_fcf623b1e9a1db32c7715cf4dfaf29e6_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
