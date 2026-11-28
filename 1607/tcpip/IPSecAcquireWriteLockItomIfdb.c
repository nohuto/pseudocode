/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C0178770
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C02064B8 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
