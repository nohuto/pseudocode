/*
 * XREFs of NtfsUpdateScbSnapshots @ 0x1C00BFC2C
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01C7B00 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C0009A00 (NtfsFindRollbackStructByType.c)
 */

_QWORD *__fastcall NtfsUpdateScbSnapshots(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  __int64 i; // r8
  _QWORD *result; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax

  v2 = (_QWORD *)(a1 + 240);
  for ( i = 0LL; ; i = (__int64)v5 )
  {
    result = NtfsFindRollbackStructByType(v2, a2, i);
    v5 = result;
    if ( !result )
      break;
    v6 = result[10];
    if ( v6 )
    {
      result[3] = *(_QWORD *)(v6 + 24);
      v7 = *(_QWORD *)(v6 + 176);
      if ( v6 == *(_QWORD *)(v7 + 48) || v6 == *(_QWORD *)(v7 + 200) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(v6 + 600), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(v6 + 632), 0LL);
      }
      v5[4] = *(_QWORD *)(v6 + 32);
      v5[5] = *(_QWORD *)(v6 + 40);
      v5[6] = *(_QWORD *)(v6 + 448);
      v5[7] = *(_QWORD *)(v6 + 456);
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 4) != 0 )
      {
        v5[9] = 0LL;
        v5[8] = 0x7FFFFFFFFFFFFFFFLL;
      }
      *((_DWORD *)v5 + 22) = *(_DWORD *)(v6 + 184) & 0x208;
    }
  }
  return result;
}
