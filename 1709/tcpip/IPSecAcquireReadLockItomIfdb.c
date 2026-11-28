/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C018C52C
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0230474 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gItomIfdbLock, a1);
}
