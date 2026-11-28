/*
 * XREFs of TcpTlConnectionIoControlEndpoint @ 0x1C0072080
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x1C0124BF4 (TcpGetSockOptTcb.c)
 */

__int64 __fastcall TcpTlConnectionIoControlEndpoint(KSPIN_LOCK *a1, __int64 a2)
{
  int v2; // r8d
  int v4; // r8d
  unsigned __int64 v5; // rax
  unsigned int v6; // r8d
  int v7; // r8d
  unsigned int v8; // r8d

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
    v7 = v4 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        v8 = *(_DWORD *)(a2 + 24);
        *(_QWORD *)(a2 + 72) = 0LL;
        return TcpSetSockOptTcb(
                 (unsigned __int16 *)a1,
                 0xFFFCu,
                 v8,
                 *(_QWORD *)(a2 + 32),
                 *(_QWORD *)(a2 + 40),
                 *(__int64 **)(a2 + 48),
                 *(_QWORD *)(a2 + 56),
                 (void *)(a2 + 72));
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
    v6 = *(_DWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 72) = 0LL;
    return TcpSetSockOptTcb((unsigned __int16 *)a1, *(_DWORD *)(a2 + 20), v6, *(_QWORD *)(a2 + 32), v5, 0LL, 0LL, 0LL);
  }
}
