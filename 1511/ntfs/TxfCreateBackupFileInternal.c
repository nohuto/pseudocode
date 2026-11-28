/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1C01C9080
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01C8BD8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0131350 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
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
  PSLIST_ENTRY v19; // [rsp+70h] [rbp-F8h] BYREF
  unsigned __int16 v20[4]; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE *v21; // [rsp+80h] [rbp-E8h]
  _QWORD *v22; // [rsp+88h] [rbp-E0h]
  const void *v23; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v24[12]; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v25[32]; // [rsp+100h] [rbp-68h] BYREF

  v22 = a5;
  v19 = 0LL;
  v20[1] = 32;
  v21 = v25;
  v20[0] = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v25);
  v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 80), a4, v20, 0, 0, 0, 0, 1, 0);
  *a6 = v10;
  memset(v24, 0, 0x58uLL);
  LODWORD(v18) = 0;
  NtfsCreateAttributeWithValue(a1, v10, 128, 0LL, 0LL, v18, 0, 0LL, 1, v24);
  LODWORD(v23) = 0;
  v11 = NtfsCreateScb(a1, *a6, 128, &v23, 0, 0LL, 0LL);
  v19 = v11;
  NtfsCreateInternalAttributeStream(a1, (__int64)v11, 0, 16, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)&v11[16].Next + 1);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream(v13, (__int64)v11, 0);
  *(_QWORD *)(*a6 + 288) = *a3;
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
  NtfsCleanupAttributeContext(v16, v24);
  if ( !*a5 )
    NtfsDeleteScb((PFSRTL_ADVANCED_FCB_HEADER *)&v19);
}
