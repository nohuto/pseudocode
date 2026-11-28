/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C016B900
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C01F5460 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
