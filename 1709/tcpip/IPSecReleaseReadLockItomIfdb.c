/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C018C5A8
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C02303A4 (IPSecDestroyItomIfdb.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0230474 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gItomIfdbLock, a1);
}
