/*
 * XREFs of TcpCountRejectedConnections @ 0x1C011E178
 * Callers:
 *     TcpTlProviderIoControl @ 0x1C00A4E10 (TcpTlProviderIoControl.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall TcpCountRejectedConnections(unsigned __int16 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  signed int MaximumProcessorCount; // eax
  __int64 v4; // rdx
  _QWORD *v5; // rcx

  v1 = 0LL;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v4 = MaximumProcessorCount;
    if ( MaximumProcessorCount > 0 )
    {
      v5 = (_QWORD *)(*(_QWORD *)(v2 + 128) + 104LL);
      do
      {
        v1 += *v5;
        v5 += 16;
        --v4;
      }
      while ( v4 );
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
