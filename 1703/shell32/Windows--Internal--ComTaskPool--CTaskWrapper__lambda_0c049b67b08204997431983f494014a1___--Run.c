/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0c049b67b08204997431983f494014a1___::Run @ 0x180103A20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_06e8c711b05026df9cdb2461202aa2bf_::operator() @ 0x180103A58 (_lambda_06e8c711b05026df9cdb2461202aa2bf_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0c049b67b08204997431983f494014a1___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = lambda_06e8c711b05026df9cdb2461202aa2bf_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
