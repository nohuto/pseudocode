/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C00100DC
 * Callers:
 *     IppFindNextHopAtDpcHelper @ 0x1C0021748 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C006B000 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendNeighborProbe @ 0x1C00A1F28 (IppSendNeighborProbe.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C0190AA0 (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0013D5C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, void *Buf1, __int64 a3)
{
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]

  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 384));
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(a1, Buf1, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v7 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
