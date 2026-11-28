/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x1C00AA598
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 */

__int64 __fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rsi
  __int64 *i; // rbx
  __int64 v6; // rcx
  __int64 result; // rax

  if ( a3 )
  {
    v3 = (__int64 *)(a1 + 40);
    for ( i = *(__int64 **)(a1 + 40); i != v3; i = (__int64 *)*i )
    {
      v6 = *(i - 4);
      if ( v6 == a2 )
      {
        FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
        NtfsRemovePrefixSafe(i - 7);
        FsRtlReleaseHeaderMutex(*(i - 4) + 104, *(i - 4) + 144);
      }
      result = *((unsigned int *)i - 13);
      if ( (result & 0x20) != 0 )
      {
        result = NtfsRemoveHashEntry(*(_QWORD *)(*(i - 1) + 88) + 4968LL, *((unsigned int *)i + 38), i - 7);
        *((_DWORD *)i + 38) = 0;
        *((_DWORD *)i - 13) &= ~0x20u;
      }
    }
  }
  return result;
}
