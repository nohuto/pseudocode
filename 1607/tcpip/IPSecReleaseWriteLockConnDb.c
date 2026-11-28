/*
 * XREFs of IPSecReleaseWriteLockConnDb @ 0x1C02099F8
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0178668 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0178718 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseWriteLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gNsConnDbLock, a1);
}
