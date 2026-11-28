/*
 * XREFs of NtfsPurgeSharedSecurity @ 0x1C01B5EE4
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C01B56E0 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000BF90 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C010466C (NtfsGetNextFcbTableEntry.c)
 *     NtOfsPurgeSecurityCache @ 0x1C013C8C4 (NtOfsPurgeSecurityCache.c)
 */

void __fastcall NtfsPurgeSharedSecurity(__int64 a1, struct _FAST_MUTEX *a2)
{
  _QWORD *NextFcbTableEntry; // rax
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  NtOfsPurgeSecurityCache(a2, 0);
  KeAcquireGuardedMutex(a2 + 11);
  while ( 1 )
  {
    NextFcbTableEntry = NtfsGetNextFcbTableEntry((_RTL_AVL_TABLE *)a2, &v4);
    if ( !NextFcbTableEntry )
      break;
    if ( NextFcbTableEntry[24] )
      RemoveReferenceSharedSecurityUnsafe((_DWORD **)NextFcbTableEntry + 24);
  }
  KeReleaseGuardedMutex(a2 + 11);
}
