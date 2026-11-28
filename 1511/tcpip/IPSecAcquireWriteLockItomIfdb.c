/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C016B8C0
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C01F5394 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
