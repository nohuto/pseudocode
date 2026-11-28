/*
 * XREFs of TcpCaptureSendRequests @ 0x1C012CB24
 * Callers:
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 * Callees:
 *     ReleaseOffloadRequests @ 0x1C012C964 (ReleaseOffloadRequests.c)
 *     TcpPrepareOffloadSendRequest @ 0x1C012F684 (TcpPrepareOffloadSendRequest.c)
 */

__int64 __fastcall TcpCaptureSendRequests(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 *v4; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  __int64 result; // rax
  __int64 v10; // rax

  *a2 = 0LL;
  v4 = *(__int64 **)(a1 + 288);
  if ( !v4 )
    return 2147483682LL;
  do
  {
    if ( (v4[9] & 1) == 0 )
      break;
    v4 = (__int64 *)*v4;
  }
  while ( v4 );
  if ( !v4 )
    return 2147483682LL;
  v7 = (_QWORD *)TcpPrepareOffloadSendRequest(a1, v4);
  v8 = v7;
  if ( v7 )
  {
    do
    {
      v4 = (__int64 *)*v4;
      if ( !v4 )
      {
        *a2 = v8;
        result = 0LL;
        *a3 = v7;
        return result;
      }
      v10 = TcpPrepareOffloadSendRequest(a1, v4);
      *v7 = v10;
      v7 = (_QWORD *)v10;
    }
    while ( v10 );
    ReleaseOffloadRequests(v8, 0);
  }
  return 3221225626LL;
}
