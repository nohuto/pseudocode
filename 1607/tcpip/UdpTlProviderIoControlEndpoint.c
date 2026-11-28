/*
 * XREFs of UdpTlProviderIoControlEndpoint @ 0x1C0060530
 * Callers:
 *     <none>
 * Callees:
 *     UdpGetSockOptEndpoint @ 0x1C001CF04 (UdpGetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C0062DA4 (UdpSetSockOptEndpoint.c)
 */

__int64 __fastcall UdpTlProviderIoControlEndpoint(KSPIN_LOCK *a1, __int64 a2)
{
  int v2; // r8d
  int v4; // r8d
  int v5; // r8d

  v2 = *(_DWORD *)(a2 + 16);
  if ( !v2 )
    return UdpIoControlEndpoint(a1);
  v4 = v2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        return UdpSetSockOptEndpoint(
                 (int)a1,
                 *(_QWORD *)a2,
                 *(_QWORD *)(a2 + 8),
                 65532,
                 *(_DWORD *)(a2 + 24),
                 *(void **)(a2 + 32),
                 *(_QWORD *)(a2 + 40),
                 *(_QWORD *)(a2 + 48),
                 *(_QWORD *)(a2 + 56),
                 a2 + 72);
      }
      else
      {
        return 3221225659LL;
      }
    }
    else
    {
      return UdpGetSockOptEndpoint(
               (unsigned __int8 *)a1,
               *(_DWORD *)(a2 + 20),
               *(_DWORD *)(a2 + 24),
               *(_BYTE **)(a2 + 48),
               *(_QWORD *)(a2 + 56),
               (_QWORD *)(a2 + 72));
    }
  }
  else
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    return UdpSetSockOptEndpoint(
             (int)a1,
             *(_QWORD *)a2,
             *(_QWORD *)(a2 + 8),
             *(_DWORD *)(a2 + 20),
             *(_DWORD *)(a2 + 24),
             *(void **)(a2 + 32),
             *(_QWORD *)(a2 + 40),
             0LL,
             0LL,
             0LL);
  }
}
