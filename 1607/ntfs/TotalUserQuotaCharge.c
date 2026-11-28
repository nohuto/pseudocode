/*
 * XREFs of TotalUserQuotaCharge @ 0x1C003F734
 * Callers:
 *     NtfsGetRemainingQuota @ 0x1C01ACD90 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TotalUserQuotaCharge(struct _FAST_MUTEX *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  struct _FAST_MUTEX *v5; // rdi
  __int64 v6; // rax

  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a3 + 48) )
  {
    v5 = a1 + 114;
    ExAcquireFastMutexUnsafe(a1 + 114);
    v6 = *(_QWORD *)(a3 + 48);
    if ( v6 )
      v4 += *(_QWORD *)(v6 + 16);
    ExReleaseFastMutexUnsafe(v5);
  }
  return v4;
}
