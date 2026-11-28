/*
 * XREFs of IPSecReleaseWriteLockItomIfdb @ 0x1C01787B4
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C02064B8 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
