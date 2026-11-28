/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x1C0178760
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0206584 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
