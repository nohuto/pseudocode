/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x1C02307F4
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x1C018C378 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     IPSecDeleteNsConnEntry @ 0x1C018CA9C (IPSecDeleteNsConnEntry.c)
 *     ReferenceRemove @ 0x1C018EEC0 (ReferenceRemove.c)
 */

void __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)ReferenceRemove((__int64)a1, (volatile signed __int32 *)(*a1 + 84)) )
  {
    WfpAcquireFastWriteLock(gIPsecHashtableLock, &v2);
    IPSecDeleteNsConnEntry(*a1);
    *a1 = 0LL;
    WfpReleaseFastWriteLock(gIPsecHashtableLock, &v2);
  }
}
