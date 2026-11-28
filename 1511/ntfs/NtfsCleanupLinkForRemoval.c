/*
 * XREFs of NtfsCleanupLinkForRemoval @ 0x1C00EFBC8
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 */

__int64 __fastcall NtfsCleanupLinkForRemoval(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rsi
  __int64 *i; // rdi
  __int64 v6; // rcx
  __int64 result; // rax

  if ( a3 )
  {
    v3 = (__int64 *)(a1 + 40);
    for ( i = *(__int64 **)(a1 + 40); i != v3; i = (__int64 *)*i )
    {
      v6 = *(i - 3);
      if ( v6 == a2 )
      {
        FsRtlAcquireHeaderMutex(v6 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(*(i - 3) + 144));
        NtfsRemovePrefixSafe(i - 6);
        _InterlockedIncrement((volatile signed __int32 *)(*(i - 3) + 144));
        FsRtlReleaseHeaderMutex(*(i - 3) + 104);
      }
      result = *((unsigned int *)i - 11);
      if ( (result & 0x20) != 0 )
      {
        result = NtfsRemoveHashEntry(*(_QWORD *)(*(i - 1) + 88) + 4976LL, *((unsigned int *)i + 38), i - 6);
        *((_DWORD *)i + 38) = 0;
        *((_DWORD *)i - 11) &= ~0x20u;
      }
    }
  }
  return result;
}
