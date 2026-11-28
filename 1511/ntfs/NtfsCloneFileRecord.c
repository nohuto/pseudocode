/*
 * XREFs of NtfsCloneFileRecord @ 0x1C01020E4
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     SplitFileRecord @ 0x1C014512C (SplitFileRecord.c)
 * Callees:
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00BCBA4 (NtfsAllocateMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C01021D4 (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0102338 (NtfsVerifyFileRecordIsNotInUse.c)
 */

_QWORD *__fastcall NtfsCloneFileRecord(__int64 a1, __int64 a2, int a3, PVOID *a4, __int64 *a5)
{
  __int64 v5; // rbx
  __int64 MftRecord; // rax
  __int64 *v10; // r14
  int *v11; // r8
  signed __int32 v13[8]; // [rsp+0h] [rbp-58h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 88);
  MftRecord = NtfsAllocateMftRecord(a1, v5, a3);
  v10 = a5;
  v11 = (int *)a5;
  *a5 = MftRecord;
  NtfsPinMftRecord(a1, v5, v11, 1, a4, (PVOID *)&v14, (__int64 *)&a5);
  NtfsVerifyFileRecordIsNotInUse(a1, a2, (_DWORD)v14, (_DWORD)v10, 1);
  NtfsInitializeMftRecord(a1, v5, (_DWORD)v10, (_DWORD)v14, (__int64)*a4, (*(_DWORD *)(a2 + 160) & 0x10000000) != 0);
  v14[4] = *(_QWORD *)(a2 + 8);
  *((_WORD *)v14 + 9) = 0;
  *((_WORD *)v10 + 3) = *((_WORD *)v14 + 8);
  _InterlockedOr(v13, 0);
  *((_WORD *)v14 + 11) |= 1u;
  return v14;
}
