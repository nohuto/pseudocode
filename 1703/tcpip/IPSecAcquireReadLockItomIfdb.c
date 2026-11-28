/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C017E4DC
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C021A53C (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
