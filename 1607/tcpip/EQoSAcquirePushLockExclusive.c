/*
 * XREFs of EQoSAcquirePushLockExclusive @ 0x1C0095E9C
 * Callers:
 *     EQoSHkeClientNotifyAttachProvider @ 0x1C01EEF80 (EQoSHkeClientNotifyAttachProvider.c)
 *     EQoSHkeDeregister @ 0x1C01EF060 (EQoSHkeDeregister.c)
 *     EQoSHkeClientNotifyDetachProvider @ 0x1C01F2880 (EQoSHkeClientNotifyDetachProvider.c)
 *     EQoSHkeRegister @ 0x1C01F2970 (EQoSHkeRegister.c)
 *     EQoSpNetRateControlDispatch @ 0x1C01F2D60 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSAcquirePushLockExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1, 0LL);
}
