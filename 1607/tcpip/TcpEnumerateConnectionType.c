/*
 * XREFs of TcpEnumerateConnectionType @ 0x1C0087CB4
 * Callers:
 *     TcpEnumerateListeningConnections @ 0x1C007AB30 (TcpEnumerateListeningConnections.c)
 *     TcpEnumerateBasicConnections @ 0x1C007AB40 (TcpEnumerateBasicConnections.c)
 *     TcpEnumerateAllConnections @ 0x1C00C1BB0 (TcpEnumerateAllConnections.c)
 *     TcpEnumerateBoundConnections @ 0x1C0119390 (TcpEnumerateBoundConnections.c)
 * Callees:
 *     TcpEnumerateListeners @ 0x1C0085D50 (TcpEnumerateListeners.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 *     TcpCountConnections @ 0x1C0088948 (TcpCountConnections.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011939C (TcpEnumerateBoundEndpoints.c)
 */

__int64 __fastcall TcpEnumerateConnectionType(__int64 a1, int a2)
{
  int v2; // r8d
  int v3; // r8d
  int *v4; // rdi
  int v5; // ebx
  int v6; // edx
  int v7; // ebx
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // r14
  int v13; // edx
  __int16 v14; // ax
  __int16 v15; // r15
  int v16; // ebx
  __int16 v17; // cx
  __int16 v18; // r15

  v2 = *(_DWORD *)(a1 + 32);
  if ( !v2 )
    return 3221225474LL;
  v3 = v2 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v4 = (int *)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 88);
  if ( v5 )
  {
    *v4 = 0;
    v10 = *(_QWORD *)(a1 + 16);
    v11 = *(_QWORD *)(a1 + 72);
    v12 = *(_QWORD *)(a1 + 56);
    if ( a2 )
    {
      v13 = a2 - 1;
      if ( v13 )
      {
        if ( v13 == 2 )
        {
          return TcpEnumerateBoundEndpoints(v10, v11, v12, v5, a1 + 88);
        }
        else
        {
          v14 = PartitionMask;
          while ( 1 )
          {
            *v4 = 0;
            v15 = v14;
            result = TcpEnumerateConnections(23, v10, v11, v12, v5, (__int64)v4);
            if ( (int)result < 0 )
              break;
            result = TcpEnumerateConnections(2, v10, v11, v12, v5, (__int64)v4);
            if ( (int)result < 0 )
              break;
            v14 = PartitionMask;
            if ( v15 == PartitionMask )
              return TcpEnumerateListeners(v10, v11, v12, v5, v4);
          }
        }
      }
      else
      {
        return TcpEnumerateListeners(v10, v11, v12, v5, v4);
      }
    }
    else
    {
      v17 = PartitionMask;
      do
      {
        *v4 = 0;
        v18 = v17;
        result = TcpEnumerateConnections(23, v10, v11, v12, v5, (__int64)v4);
        if ( (int)result < 0 )
          break;
        result = TcpEnumerateConnections(2, v10, v11, v12, v5, (__int64)v4);
        if ( (int)result < 0 )
          break;
        v17 = PartitionMask;
      }
      while ( v18 != PartitionMask );
    }
  }
  else
  {
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( v6 )
      {
        if ( v6 == 2 )
        {
          v8 = TcpBoundEndpointCount;
        }
        else
        {
          v7 = TcpCountConnections(23LL);
          v8 = v7 + TcpListenerCount + TcpCountConnections(2LL);
        }
      }
      else
      {
        v8 = TcpListenerCount;
      }
      *v4 = v8;
    }
    else
    {
      v16 = TcpCountConnections(23LL);
      *v4 = TcpCountConnections(2LL) + v16;
    }
    return 0LL;
  }
  return result;
}
