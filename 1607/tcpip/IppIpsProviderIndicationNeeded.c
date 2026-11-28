/*
 * XREFs of IppIpsProviderIndicationNeeded @ 0x1C016D244
 * Callers:
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 */

bool __fastcall IppIpsProviderIndicationNeeded(__int64 a1)
{
  bool v2; // bl
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 88), &NewIrql);
  v2 = *(_QWORD *)(a1 + 104) != a1 + 104;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 96));
  KeLowerIrql(NewIrql);
  return v2;
}
