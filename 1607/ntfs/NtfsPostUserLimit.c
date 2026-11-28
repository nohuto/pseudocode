/*
 * XREFs of NtfsPostUserLimit @ 0x1C01AD6CC
 * Callers:
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostUserLimit(__int64 a1, __int64 a2, __int64 a3)
{
  struct _FAST_MUTEX *v6; // rdi
  int v7; // eax

  v6 = (struct _FAST_MUTEX *)(a2 + 4584);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
  v7 = *(_DWORD *)(a3 + 8);
  if ( (v7 & 1) != 0 )
  {
    KeReleaseGuardedMutex(v6);
  }
  else
  {
    *(_DWORD *)(a3 + 8) = v7 | 1;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 12));
    KeReleaseGuardedMutex(v6);
    NtfsPostSpecial(a1, a2, (__int64 (__fastcall *)(int))NtfsMarkUserLimit, (_QWORD *)a3, 16);
  }
}
