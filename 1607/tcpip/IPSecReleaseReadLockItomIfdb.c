/*
 * XREFs of IPSecReleaseReadLockItomIfdb @ 0x1C01787A4
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x1C0206584 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
