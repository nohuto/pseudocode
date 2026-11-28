/*
 * XREFs of TcpTlProviderIoControl @ 0x1C0082510
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     InetTraceConfigData @ 0x1C00825B0 (InetTraceConfigData.c)
 *     TcpCountRejectedConnections @ 0x1C0114838 (TcpCountRejectedConnections.c)
 */

__int64 __fastcall TcpTlProviderIoControl(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // rbx
  int v7; // r8d
  __int64 v9; // rbx

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 == 8 )
  {
    qword_1C01BEAA0 = **(_QWORD **)(a2 + 24);
    if ( !qword_1C01BEAA0 )
      return 0LL;
    v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    if ( v6 )
    {
      InetTraceConfigData(v5, v4, v7, (unsigned __int16)PartitionCount);
      InetDereferenceAf(v6);
      return 0LL;
    }
    return 3221225659LL;
  }
  else
  {
    if ( v2 == 4 )
    {
      v9 = TcpCountRejectedConnections(2LL);
      **(_QWORD **)(a2 + 40) = TcpCountRejectedConnections(23LL) + v9;
      return 0LL;
    }
    return 3221225474LL;
  }
}
