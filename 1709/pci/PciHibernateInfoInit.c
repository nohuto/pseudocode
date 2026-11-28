/*
 * XREFs of PciHibernateInfoInit @ 0x1C0031384
 * Callers:
 *     PciProcessNewRootBus @ 0x1C00411B8 (PciProcessNewRootBus.c)
 * Callees:
 *     PciHibernateInfoReset @ 0x1C000BF88 (PciHibernateInfoReset.c)
 */

__int64 __fastcall PciHibernateInfoInit(__int64 a1)
{
  KeInitializeEvent((PRKEVENT)a1, SynchronizationEvent, 1u);
  RtlInitializeBitMap((PRTL_BITMAP)(a1 + 24), (PULONG)(a1 + 40), 0x100u);
  return PciHibernateInfoReset(a1);
}
