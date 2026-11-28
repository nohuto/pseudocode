/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C018C54C
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C02303A4 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gItomIfdbLock, a1);
}
