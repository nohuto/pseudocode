/*
 * XREFs of IpIpsProviderDropPackets @ 0x1C015F1D0
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C015F440 (IpIpsProviderForwardPackets.c)
 *     IppCompleteIpsReceiveContext @ 0x1C015FCDC (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x1C007407C (IppDiscardReceivedPackets.c)
 */

__int64 __fastcall IpIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *i; // rbx

  for ( i = *(__int64 **)(a3 + 8); i; i = (__int64 *)*i )
  {
    IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), 265, 0LL, *(_QWORD *)(a2 + 8));
    *((_DWORD *)i + 35) = -1073741285;
  }
  return NetioDereferenceNetBufferListChain(*(_QWORD *)(a3 + 8), 0LL);
}
