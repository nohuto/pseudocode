/*
 * XREFs of EQoSAcquirePushLockExclusive @ 0x1C00AB45C
 * Callers:
 *     EQoSHkeClientNotifyAttachProvider @ 0x1C01DE7D0 (EQoSHkeClientNotifyAttachProvider.c)
 *     EQoSHkeDeregister @ 0x1C01DE8B0 (EQoSHkeDeregister.c)
 *     EQoSHkeClientNotifyDetachProvider @ 0x1C01E1810 (EQoSHkeClientNotifyDetachProvider.c)
 *     EQoSHkeRegister @ 0x1C01E1900 (EQoSHkeRegister.c)
 *     EQoSpNetRateControlDispatch @ 0x1C01E1CF0 (EQoSpNetRateControlDispatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSAcquirePushLockExclusive(__int64 a1)
{
  KeEnterCriticalRegion();
  return ExAcquirePushLockExclusiveEx(a1, 0LL);
}
