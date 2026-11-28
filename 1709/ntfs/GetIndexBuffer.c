/*
 * XREFs of GetIndexBuffer @ 0x1C00EA1DC
 * Callers:
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00FD7B0 (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsPreparePinWriteStream @ 0x1C00E9FAC (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00EA02C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsGetIndexBufferExceptionFilter @ 0x1C01DA228 (NtfsGetIndexBufferExceptionFilter.c)
 */

_WORD *__fastcall GetIndexBuffer(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  signed int Record; // esi
  __int64 v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-A8h]
  _WORD *v16; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v17[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v18[12]; // [rsp+50h] [rbp-78h] BYREF

  v16 = 0LL;
  memset(v18, 0, 0x58uLL);
  NtfsUpdateRecordAllocationContext(a1, a2, v18, v17);
  Record = NtfsAllocateRecord(a1, (PVOID)(a2 + 560), (int)v18);
  v17[1] = Record;
  v9 = *(unsigned int *)(a2 + 680);
  v10 = Record * (__int64)(int)v9;
  *a4 = v10 + v9;
  NtfsPreparePinWriteStream(a1, a2, (LARGE_INTEGER)v10, *(_DWORD *)(a2 + 680), v15, (PVOID *)a3, (PVOID *)&v16);
  v11 = v16;
  *(_QWORD *)(a3 + 8) = v16;
  *(_QWORD *)(a3 + 16) = v11 + 6;
  *(_QWORD *)(a3 + 24) = 0LL;
  *v11 = IndexSignature;
  v16[2] = 40;
  v16[3] = (*(_DWORD *)(a2 + 680) >> 9) + 1;
  *(_WORD *)((char *)v16 + (unsigned __int16)v16[2]) = 1;
  *((_QWORD *)v16 + 2) = Record * (unsigned int)*(unsigned __int8 *)(a2 + 684);
  v12 = (((unsigned __int16)v16[2] + 2 * (unsigned __int16)v16[3] + 7) & 0xFFFFFFF8) - 24;
  *((_DWORD *)v16 + 7) = v12;
  *((_DWORD *)v16 + 6) = v12;
  v13 = (unsigned int)(*(_DWORD *)(a2 + 680) - 24);
  *((_DWORD *)v16 + 8) = v13;
  NtfsCleanupAttributeContext(v13, v18);
  return v16;
}
