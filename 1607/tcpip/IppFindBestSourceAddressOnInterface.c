/*
 * XREFs of IppFindBestSourceAddressOnInterface @ 0x1C001D180
 * Callers:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0022920 (Ipv6pSendNeighborAdvertisement.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C005CFCC (IppFindNextHopAtDpcHelper.c)
 *     IppSendNeighborProbe @ 0x1C00B0F9C (IppSendNeighborProbe.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C017C08C (Ipv4pProcessOptionsPostForwarding.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C005AB10 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnInterface(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v6; // si
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v8; // rbx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384));
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v8 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(v6);
  return v8;
}
