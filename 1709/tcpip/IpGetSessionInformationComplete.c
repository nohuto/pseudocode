/*
 * XREFs of IpGetSessionInformationComplete @ 0x1C016D80C
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x1C0226550 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C016DDE0 (IppCleanupSendState.c)
 */

void __fastcall IpGetSessionInformationComplete(__int64 a1, int a2)
{
  __int64 v3; // rax

  if ( a2 >= 0 )
  {
    IppPacketizeDatagrams(a1, 0);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
      *(_DWORD *)(v3 + 140) = a2;
    IppCleanupSendState(a1);
    IppCompleteAndFreePacketList(a1, 0);
  }
}
