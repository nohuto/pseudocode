/*
 * XREFs of UdpCountEndpoints @ 0x1C007CAA0
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C007CA30 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall UdpCountEndpoints(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  signed int MaximumProcessorCount; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rax

  v1 = 0;
  v2 = InetFindAndReferenceAf((__int64)&UdpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v4 = MaximumProcessorCount;
    if ( MaximumProcessorCount > 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v2 + 128) + 24LL);
      do
      {
        v1 += *v5;
        v5 += 8;
        --v4;
      }
      while ( v4 );
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
