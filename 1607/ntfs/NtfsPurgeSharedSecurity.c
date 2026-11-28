/*
 * XREFs of NtfsPurgeSharedSecurity @ 0x1C01B4274
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C01B3690 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00167E0 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C011BA3C (NtfsGetNextFcbTableEntry.c)
 *     NtOfsPurgeSecurityCache @ 0x1C01B35D8 (NtOfsPurgeSecurityCache.c)
 */

void __fastcall NtfsPurgeSharedSecurity(__int64 a1, __int64 a2)
{
  _QWORD *NextFcbTableEntry; // rax
  PVOID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  NtOfsPurgeSecurityCache(a2, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
  while ( 1 )
  {
    NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, &v4);
    if ( !NextFcbTableEntry )
      break;
    if ( NextFcbTableEntry[24] )
      RemoveReferenceSharedSecurityUnsafe((_DWORD **)NextFcbTableEntry + 24);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
}
