/*
 * XREFs of NtfsCloneFileRecord @ 0x1C014AA10
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 * Callees:
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00EB148 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C00EB180 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00ED5D8 (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 */

_DWORD *__fastcall NtfsCloneFileRecord(_QWORD *a1, __int64 a2, int a3, PVOID *a4, __int64 *a5)
{
  __int64 v5; // rbx
  __int64 MftRecord; // rax
  __int64 v10; // r14
  int *v11; // r8
  signed __int32 v13[8]; // [rsp+0h] [rbp-58h] BYREF
  _DWORD *v14; // [rsp+68h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 88);
  MftRecord = NtfsAllocateMftRecord(a1, v5, a3);
  v10 = (__int64)a5;
  v11 = (int *)a5;
  *a5 = MftRecord;
  NtfsPinMftRecord((__int64)a1, v5, v11, 1, a4, &v14, (__int64 *)&a5);
  NtfsVerifyFileRecordIsNotInUse((__int64)a1, a2, (__int64)v14, (__int64 *)v10, 1);
  NtfsInitializeMftRecord((int)a1, v5, v10, (__int64)v14, (__int64)*a4, (*(_DWORD *)(a2 + 160) & 0x10000000) != 0);
  *((_QWORD *)v14 + 4) = *(_QWORD *)(a2 + 8);
  *((_WORD *)v14 + 9) = 0;
  *(_WORD *)(v10 + 6) = *((_WORD *)v14 + 8);
  _InterlockedOr(v13, 0);
  *((_WORD *)v14 + 11) |= 1u;
  return v14;
}
