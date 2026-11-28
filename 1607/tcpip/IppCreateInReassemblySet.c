/*
 * XREFs of IppCreateInReassemblySet @ 0x1C016FA20
 * Callers:
 *     Ipv6pReceiveFragment @ 0x1C0184148 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppInsertReassembly @ 0x1C007A414 (IppInsertReassembly.c)
 *     IppCreateReassembly @ 0x1C016FA84 (IppCreateReassembly.c)
 */

__int64 __fastcall IppCreateInReassemblySet(PKSPIN_LOCK SpinLock, void *Src, __int64 a3, __int64 a4, KIRQL NewIrql)
{
  __int64 Reassembly; // rax
  __int64 v7; // rbx

  Reassembly = IppCreateReassembly(Src);
  v7 = Reassembly;
  if ( Reassembly )
  {
    IppInsertReassembly((__int64)SpinLock, Reassembly);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 48));
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
  else
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
  }
  return v7;
}
