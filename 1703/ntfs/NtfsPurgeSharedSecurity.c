/*
 * XREFs of NtfsPurgeSharedSecurity @ 0x1C01D1750
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1C01D0F54 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C0013554 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0155F7C (NtOfsPurgeSecurityCache.c)
 */

void __fastcall NtfsPurgeSharedSecurity(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  RestartKey = 0LL;
  NtOfsPurgeSecurityCache((struct _FAST_MUTEX *)a2, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 624), 1u);
  while ( 1 )
  {
    v3 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1408), &RestartKey);
    if ( !v3 )
      break;
    v4 = v3[1];
    if ( !v4 )
      break;
    if ( *(_QWORD *)(v4 + 192) )
      RemoveReferenceSharedSecurityUnsafe((_DWORD **)(v4 + 192));
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 624));
}
