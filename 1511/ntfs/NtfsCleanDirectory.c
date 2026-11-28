/*
 * XREFs of NtfsCleanDirectory @ 0x1C01AAFC8
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C017E854 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C001EF6C (NtfsPrefetchIndex.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F94C4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexBuffer @ 0x1C01AB3EC (NtfsCleanIndexBuffer.c)
 */

void __fastcall NtfsCleanDirectory(__int64 a1, __int64 a2, __int64 a3)
{
  char *v6; // r13
  LARGE_INTEGER v7; // rsi
  unsigned int v8; // r12d
  PSLIST_ENTRY Scb; // rax
  int v10; // r9d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r15
  unsigned __int64 v14; // r14
  int v15; // eax
  PVOID BcbVoid; // [rsp+50h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-D0h] BYREF
  int v18; // [rsp+60h] [rbp-C8h]
  __int64 v19; // [rsp+68h] [rbp-C0h] BYREF
  LARGE_INTEGER v20; // [rsp+70h] [rbp-B8h]
  _BYTE *v21; // [rsp+78h] [rbp-B0h] BYREF
  const void *v22[4]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v23[12]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v24; // [rsp+148h] [rbp+20h]

  v6 = 0LL;
  v7.QuadPart = 0LL;
  v8 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v19 = 0LL;
  memset(v23, 0, 0x58uLL);
  v22[1] = (const void *)(a3 + *(unsigned __int16 *)(a3 + 10));
  LOWORD(v22[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  Scb = NtfsCreateScb(a1, a2, 160, v22, 0, 0LL, 0LL);
  v11 = (__int64)Scb;
  v12 = *((unsigned int *)&Scb[11].Next + 2);
  if ( (v12 & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v10);
  if ( *(_QWORD *)(v11 + 24) )
  {
    if ( !*(_DWORD *)(v11 + 672) )
      NtfsUpdateIndexScbFromAttribute(a1, v11, 0LL, 0);
    NtfsUpdateRecordAllocationContext(a1, v11, (__int64)v23, 0LL);
    v13 = *(_QWORD *)(v11 + 560);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 32);
    }
    else
    {
      v21 = (_BYTE *)(v23[0] + *(unsigned __int16 *)(v23[0] + 20LL));
      v14 = *(unsigned int *)(v23[0] + 16LL);
    }
    if ( *(_QWORD *)(v11 + 24) / (unsigned __int64)*(unsigned int *)(v11 + 672) > 8 * v14 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320730,
        0,
        (_DWORD *)(*(_QWORD *)(v11 + 168) + 8LL),
        *(_QWORD *)(v11 + 168),
        *(_DWORD *)(v11 + 240),
        *(_WORD *)(v11 + 248) >> 1,
        *(void **)(v11 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A00014271ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320730);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 1320730LL);
    }
    do
    {
      if ( v7.QuadPart >= (__int64)v6 )
      {
        NtfsPrefetchIndex(v11, v7.QuadPart);
        v6 += 0x10000;
        v22[2] = v6;
      }
      NtfsPinStream(a1, v11, v7, *(_DWORD *)(v11 + 672), &BcbVoid, (PVOID *)&v19);
      if ( v13 && (v8 & 0x7FFF) == 0 )
      {
        v20.QuadPart = v7.QuadPart / *(unsigned int *)(v11 + 672) / 8;
        v8 = 0;
        v18 = 0;
        v15 = v14;
        if ( v14 >= 0x1000 )
          v15 = 4096;
        v24 = v15;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( !*(_QWORD *)(v13 + 264) )
          NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"8:", 0LL);
        NtfsMapStream(a1, v13, v20, v24, &Bcb, (PVOID *)&v21);
        v14 -= v24;
      }
      NtfsCleanIndexBuffer(a1, v11, v19, BcbVoid, (v21[(unsigned __int64)v8 >> 3] & BitMask[v8 & 7]) != 0);
      v12 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v7.QuadPart += *(unsigned int *)(v11 + 672);
      v20 = v7;
      v18 = ++v8;
    }
    while ( v7.QuadPart < *(_QWORD *)(v11 + 24) );
  }
  NtfsCleanupAttributeContext(v12, v23);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
