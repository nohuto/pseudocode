/*
 * XREFs of GetIndexBuffer @ 0x1C00A7BD4
 * Callers:
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00A6FE4 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsPreparePinWriteStream @ 0x1C00A7D98 (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00A7E18 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsGetIndexBufferExceptionFilter @ 0x1C01C68A0 (NtfsGetIndexBufferExceptionFilter.c)
 */

__int64 __fastcall GetIndexBuffer(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  int Record; // [rsp+4Ch] [rbp-7Ch]
  int v12[24]; // [rsp+50h] [rbp-78h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsUpdateRecordAllocationContext(a1);
  Record = NtfsAllocateRecord(a1, (PVOID)(a2 + 552), (int)v12);
  v8 = *(unsigned int *)(a2 + 672);
  v9 = Record * (__int64)(int)v8;
  *a4 = v9 + v8;
  NtfsPreparePinWriteStream(a1, a2, v9, *(unsigned int *)(a2 + 672));
  a3[1] = 0LL;
  a3[2] = 24LL;
  a3[3] = 0LL;
  strcpy(0LL, "INDX(");
  MEMORY[6] = (*(_DWORD *)(a2 + 672) >> 9) + 1;
  *(_WORD *)MEMORY[4] = 1;
  MEMORY[0x10] = Record * (unsigned int)*(unsigned __int8 *)(a2 + 676);
  MEMORY[0x1C] = ((MEMORY[4] + 7 + 2 * MEMORY[6]) & 0xFFFFFFF8) - 24;
  MEMORY[0x18] = MEMORY[0x1C];
  MEMORY[0x20] = *(_DWORD *)(a2 + 672) - 24;
  NtfsCleanupAttributeContext(MEMORY[0x20], v12);
  return 0LL;
}
