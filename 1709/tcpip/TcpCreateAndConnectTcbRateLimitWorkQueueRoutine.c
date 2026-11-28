/*
 * XREFs of TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C0124010
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitWorkQueueRoutine(_QWORD *a1)
{
  unsigned int *v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = (unsigned int *)(a1 - 64);
    a1 = (_QWORD *)*a1;
    *((_QWORD *)v2 + 64) = 0LL;
    result = TcpCreateAndConnectTcbRateLimitComplete(v2);
  }
  while ( a1 );
  return result;
}
