/*
 * XREFs of SaveProcessHandle @ 0x1800C4328
 * Callers:
 *     WaitForDebugEventWorker @ 0x1800C4440 (WaitForDebugEventWorker.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SaveProcessHandle(int a1, __int64 a2)
{
  _QWORD *result; // rax

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
  if ( result )
  {
    result[2] = a2;
    result[1] = 0LL;
    *((_DWORD *)result + 6) = a1;
    *((_DWORD *)result + 7) = 0;
    *((_BYTE *)result + 32) = 0;
    *result = NtCurrentTeb()->DbgSsReserved[0];
    NtCurrentTeb()->DbgSsReserved[0] = result;
  }
  return result;
}
