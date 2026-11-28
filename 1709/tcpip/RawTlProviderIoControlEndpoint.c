/*
 * XREFs of RawTlProviderIoControlEndpoint @ 0x1C0011410
 * Callers:
 *     <none>
 * Callees:
 *     RawSetSockOptEndpoint @ 0x1C00114B4 (RawSetSockOptEndpoint.c)
 *     RawIoControlEndpoint @ 0x1C0011D7C (RawIoControlEndpoint.c)
 *     RawGetSockOptEndpoint @ 0x1C013D878 (RawGetSockOptEndpoint.c)
 */

__int64 __fastcall RawTlProviderIoControlEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // r8d
  int v4; // r8d

  v2 = *(unsigned int *)(a2 + 16);
  if ( !(_DWORD)v2 )
    return RawIoControlEndpoint(a1, a2, v2, 0LL);
  v3 = v2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        return RawSetSockOptEndpoint(
                 a1,
                 *(_QWORD *)a2,
                 *(_QWORD *)(a2 + 8),
                 65532,
                 *(_DWORD *)(a2 + 24),
                 *(_QWORD *)(a2 + 32),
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
      return RawGetSockOptEndpoint(
               a1,
               *(_DWORD *)(a2 + 20),
               *(_DWORD *)(a2 + 24),
               *(_QWORD *)(a2 + 48),
               *(_QWORD *)(a2 + 56),
               a2 + 72);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    return RawSetSockOptEndpoint(
             a1,
             *(_QWORD *)a2,
             *(_QWORD *)(a2 + 8),
             *(_DWORD *)(a2 + 20),
             *(_DWORD *)(a2 + 24),
             *(_QWORD *)(a2 + 32),
             *(_QWORD *)(a2 + 40),
             0LL,
             0LL,
             0LL);
  }
}
