/*
 * XREFs of NtfsSetSpotVerifyTimer @ 0x1C01BAA90
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01B30B4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01BB0E0 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C01BB918 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsSetSpotVerifyTimer(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5)
{
  __int64 v6; // r14
  char v8; // r13
  char v9; // r15
  char v10; // r12
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONGLONG v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax

  v6 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v12 = UnbiasedInterruptTime;
  if ( !a4 || (v13 = *(_QWORD *)(a2 + 6928), v13 <= 0) )
    v13 = UnbiasedInterruptTime;
  v14 = 10000 * v6 + v13;
  if ( v14 >= 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6808)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6808), 1u);
      v9 = 1;
    }
    if ( a5 || (v15 = *(_QWORD *)(a2 + 6928), v15 <= 0) || v15 >= v14 )
    {
      if ( v14 != *(_QWORD *)(a2 + 6928) )
      {
        *(_QWORD *)(a2 + 6928) = v14;
        v8 = 1;
      }
      if ( !ExIsResourceAcquiredSharedLite(&stru_1C0083F00) )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0083F00, 1u);
        v10 = 1;
      }
      if ( qword_1C0083F88 <= 0 || qword_1C0083F88 > v14 )
      {
        qword_1C0083F88 = v14;
        KeSetCoalescableTimer(&stru_1C0083F98, (LARGE_INTEGER)(v12 - v14), 0, 0, &stru_1C0083FD8);
      }
    }
  }
  if ( v10 )
    ExReleaseResourceLite(&stru_1C0083F00);
  if ( v9 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6808));
  return v8;
}
