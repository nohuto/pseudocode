/*
 * XREFs of TcpTlConnectionIoControlEndpoint @ 0x1C005DB30
 * Callers:
 *     <none>
 * Callees:
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpGetSockOptTcb @ 0x1C011F118 (TcpGetSockOptTcb.c)
 */

__int64 __fastcall TcpTlConnectionIoControlEndpoint(KSPIN_LOCK *a1, __int64 a2)
{
  int v2; // r8d
  int v4; // r8d
  __int64 v5; // rax
  int v6; // r8d

  v2 = *(_DWORD *)(a2 + 16);
  if ( !v2 )
    return TcpIoControlTcb(
             a1,
             *(PKSPIN_LOCK *)(a2 + 32),
             *(_QWORD *)(a2 + 40),
             *(void **)(a2 + 48),
             *(_QWORD *)(a2 + 56),
             a2 + 72);
  v4 = v2 - 1;
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        return TcpSetSockOptTcb(a1, *(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 56), a2 + 72);
      }
      else
      {
        return 3221225659LL;
      }
    }
    else
    {
      return TcpGetSockOptTcb(a1, *(_QWORD *)(a2 + 56), a2 + 72);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 72) = 0LL;
    return TcpSetSockOptTcb(a1, v5, 0LL, 0LL, 0LL);
  }
}
