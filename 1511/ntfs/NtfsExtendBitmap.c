/*
 * XREFs of NtfsExtendBitmap @ 0x1C014884C
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C0125ACC (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsCheckRecordStackUsage @ 0x1C00F9B7C (NtfsCheckRecordStackUsage.c)
 */

__int64 NtfsExtendBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5, ...)
{
  PVOID *v5; // r13
  unsigned int v9; // r15d
  __int64 v10; // r14
  unsigned int v11; // ecx
  unsigned int v12; // edi
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  _FILE_OBJECT *v16; // rcx
  int v17; // r12d
  unsigned int v18; // edi
  __int64 v19; // r9
  __int64 result; // rax
  int v21; // eax
  __int64 v22; // [rsp+C0h] [rbp+18h]
  PVOID *v24; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v24 = va_arg(va1, PVOID *);
  v5 = v24;
  *v24 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740761, 269500);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 269500LL);
  }
  NtfsSnapshotScb(a1, a2);
  v9 = *(_DWORD *)(a3 + 16);
  v10 = (v9 >> 3) & 0xFFF;
  if ( v9 > 0xFFFF7FC0 )
  {
    *(_DWORD *)(a3 + 16) = -64;
    *(_DWORD *)(a3 + 20) = -64;
  }
  else
  {
    *(_DWORD *)(a3 + 20) += 0x8000;
    *(_DWORD *)(a3 + 16) = v9 + 0x8000;
  }
  v11 = *(_DWORD *)(a3 + 16);
  v12 = v11 >> 3;
  if ( (((v9 >> 3) ^ ((v11 >> 3) - 1)) & 0xFFFC0000) != 0 )
  {
    v21 = 8 * (v12 & 0x3FFFF);
    *(_DWORD *)(a3 + 20) -= v21;
    *(_DWORD *)(a3 + 16) = v11 - v21;
    v12 &= 0xFFFC0000;
  }
  v13 = *(_DWORD *)(a2 + 24);
  if ( v13 < v12 )
  {
    v14 = (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 464LL) + ((v12 + 4095) & 0xFFFFF000) - v13) >> *(_DWORD *)(*(_QWORD *)(a1 + 64) + 472LL);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(*(_QWORD *)(a1 + 64) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 472LL),
      v14,
      0,
      0LL);
  }
  v15 = v12 - *(_DWORD *)(a2 + 32);
  if ( !*(_DWORD *)(a1 + 20) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  v16 = *(_FILE_OBJECT **)(a2 + 264);
  v22 = v12;
  *(_QWORD *)(a2 + 32) = v12;
  CcSetFileSizesEx(v16, (PCC_FILE_SIZES)(a2 + 24));
  v17 = v15 + v10;
  v18 = v12 - v15 - v10;
  NtfsPinStream(a1, a2, (LARGE_INTEGER)v18, v15 + v10, v5, (PVOID *)va);
  if ( v15 )
  {
    v19 = ((v15 - 1) >> 12) + 1;
    do
    {
      *(_DWORD *)((char *)v24 + v10) = *(_DWORD *)((char *)v24 + v10);
      v10 = (unsigned int)(v10 + 4096);
      --v19;
    }
    while ( v19 );
  }
  *((_BYTE *)v24 + (unsigned int)(v17 - 1)) = *((_BYTE *)v24 + (unsigned int)(v17 - 1));
  CcSetDirtyPinnedData(*v5, 0LL);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 269694);
  *(_QWORD *)(a2 + 40) = v22;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  *(_DWORD *)a4 = 8 * v17;
  *(_QWORD *)(a4 + 8) = v24;
  result = v9;
  *a5 = v18;
  return result;
}
