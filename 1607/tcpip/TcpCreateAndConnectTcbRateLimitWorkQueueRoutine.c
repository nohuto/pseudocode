/*
 * XREFs of TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C011E530
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  do
  {
    v2 = (__int64)(a1 - 61);
    a1 = (_QWORD *)*a1;
    *(_QWORD *)(v2 + 488) = 0LL;
    result = TcpCreateAndConnectTcbRateLimitComplete(v2);
  }
  while ( a1 );
  return result;
}
