/*
 * XREFs of IPSecAcquireWriteLockConnDb @ 0x1C020930C
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0178668 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0178718 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gNsConnDbLock, a1);
}
