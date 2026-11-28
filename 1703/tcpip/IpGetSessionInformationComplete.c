/*
 * XREFs of IpGetSessionInformationComplete @ 0x1C015E148
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x1C0214A2C (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppCleanupSendState @ 0x1C0079494 (IppCleanupSendState.c)
 */

void __fastcall IpGetSessionInformationComplete(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax

  if ( (int)a2 >= 0 )
  {
    IppPacketizeDatagrams((__int64)a1, a2);
  }
  else
  {
    v3 = a1[1];
    if ( v3 )
      *(_DWORD *)(v3 + 140) = a2;
    IppCleanupSendState(a1);
    IppCompleteAndFreePacketList((__int64)a1, 0);
  }
}
