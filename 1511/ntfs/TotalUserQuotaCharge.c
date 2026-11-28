/*
 * XREFs of TotalUserQuotaCharge @ 0x1C003FFBC
 * Callers:
 *     NtfsGetRemainingQuota @ 0x1C01B073C (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TotalUserQuotaCharge(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  struct _FAST_MUTEX *v5; // rdi
  __int64 v6; // rax

  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a3 + 48) )
  {
    v5 = (struct _FAST_MUTEX *)(a1 + 6376);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6376));
    v6 = *(_QWORD *)(a3 + 48);
    if ( v6 )
      v4 += *(_QWORD *)(v6 + 16);
    ExReleaseFastMutexUnsafe(v5);
  }
  return v4;
}
