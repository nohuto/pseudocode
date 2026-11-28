/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C017E55C
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C021A46C (IPSecDestroyItomIfdb.c)
 *     IPSecFindAndRefUpInterface @ 0x1C021A53C (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
