/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1C01CA2F0
 * Callers:
 *     TxfCreateBackupFile @ 0x1C01C9CB4 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C01EC244 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0141E4C (TxfConvertTxfFileIdToMungedName.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfCreateBackupFileInternal(_QWORD *a1, __int64 a2, __int64 *a3, __int64 a4, _QWORD *a5, __int64 *a6)
{
  __int64 v10; // rbx
  PSLIST_ENTRY v11; // rbx
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  int v17; // [rsp+20h] [rbp-148h]
  SIZE_T v18; // [rsp+28h] [rbp-140h]
  __int64 v19[2]; // [rsp+70h] [rbp-F8h] BYREF
  unsigned __int16 v20[4]; // [rsp+80h] [rbp-E8h] BYREF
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
  NtfsCreateAttributeWithValue((__int64)a1, v10, 0x80u, 0LL, 0LL, v18, 0, 0LL, 1, v23);
  LODWORD(v22) = 0;
  v11 = NtfsCreateScb((__int64)a1, *a6, 128, &v22, 0, 0LL, 0LL);
  v19[0] = (__int64)v11;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v11, 0, 16, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)&v11[16].Next + 1);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream(v13, (__int64)v11, 0);
  *(_QWORD *)(*a6 + 288) = *a3;
  TxfAddTxfDataAttribute((_DWORD)a1, 0, 1, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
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
