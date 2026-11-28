/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1C01E5A5C
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01E5418 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteScb @ 0x1C00C1F90 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0138454 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfCreateBackupFileInternal(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, _QWORD *a5, __int64 *a6)
{
  __int64 v10; // rbx
  PSLIST_ENTRY v11; // rbx
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-148h]
  size_t v18; // [rsp+28h] [rbp-140h]
  __int64 v19[2]; // [rsp+70h] [rbp-F8h] BYREF
  _WORD v20[4]; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE *v21; // [rsp+88h] [rbp-E0h]
  const void *v22; // [rsp+90h] [rbp-D8h] BYREF
  PVOID v23[12]; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v24[32]; // [rsp+100h] [rbp-68h] BYREF

  v19[1] = (__int64)a5;
  v19[0] = 0LL;
  v20[1] = 32;
  v21 = v24;
  v20[0] = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v24);
  v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 80), a4, v20, 0, 0, 0, 0, 1, 0);
  *a6 = v10;
  memset(v23, 0, 0x58uLL);
  LODWORD(v18) = 0;
  NtfsCreateAttributeWithValue(a1, v10, 0x80u, 0LL, 0LL, v18, 0, 0LL, 1, v23);
  LODWORD(v22) = 0;
  v11 = NtfsCreateScb(a1, *a6, 128, &v22, 0, 0LL, 0LL);
  v19[0] = (__int64)v11;
  NtfsCreateInternalAttributeStream(a1, (__int64)v11, 0, 16, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)&v11[16].Next + 1);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream(v13, (__int64)v11, 0, 0);
  *(_QWORD *)(*a6 + 296) = *a3;
  TxfAddTxfDataAttribute(a1, a2, *a6, 0LL, 0, 1, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
    v14,
    v15,
    v17,
    0,
    0,
    0LL,
    0LL,
    0LL,
    a3,
    0LL,
    0LL);
  NtfsCleanupAttributeContext(v16, v23);
  if ( !*a5 )
    NtfsDeleteScb(v19);
}
