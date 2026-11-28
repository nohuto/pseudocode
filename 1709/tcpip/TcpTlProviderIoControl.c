/*
 * XREFs of TcpTlProviderIoControl @ 0x1C00A4E10
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     InetTraceConfigData @ 0x1C00A4EB4 (InetTraceConfigData.c)
 *     TcpCountRejectedConnections @ 0x1C011E178 (TcpCountRejectedConnections.c)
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
    qword_1C01F6D20 = **(_QWORD **)(a2 + 24);
    if ( !qword_1C01F6D20 )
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
