/*
 * XREFs of GetIndexBuffer @ 0x1C0110B68
 * Callers:
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C010FD90 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsGetIndexBufferExceptionFilter @ 0x1C009CCA0 (NtfsGetIndexBufferExceptionFilter.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0110D24 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsPreparePinWriteStream @ 0x1C0110ECC (NtfsPreparePinWriteStream.c)
 */

__int64 __fastcall GetIndexBuffer(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  int Record; // [rsp+4Ch] [rbp-7Ch]
  _QWORD v12[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v12, 0, 0x58uLL);
  NtfsUpdateRecordAllocationContext(a1);
  Record = NtfsAllocateRecord(a1, (unsigned int *)(a2 + 552), (__int64)v12);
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
