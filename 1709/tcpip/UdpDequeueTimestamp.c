/*
 * XREFs of UdpDequeueTimestamp @ 0x1C013BC8C
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C00739D4 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpDequeueTimestamp(_DWORD *a1, int a2, _QWORD *a3)
{
  _WORD *v4; // rax
  _QWORD *v6; // rdx
  void **v7; // r8

  v4 = a1;
  do
  {
    a1 = *(_DWORD **)a1;
    if ( a1 == (_DWORD *)v4 )
      return 3221225635LL;
  }
  while ( a1[6] != a2 );
  v6 = *(_QWORD **)a1;
  if ( *(_DWORD **)(*(_QWORD *)a1 + 8LL) != a1 || (v7 = (void **)*((_QWORD *)a1 + 1), *v7 != a1) )
    __fastfail(3u);
  *v7 = v6;
  v6[1] = v7;
  --v4[8];
  if ( a3 )
    *a3 = *((_QWORD *)a1 + 2);
  ExFreePoolWithTag(a1, 0);
  return 0LL;
}
