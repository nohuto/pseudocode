/*
 * XREFs of NtfsCleanDirectory @ 0x1C01C5910
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C0193624 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsPrefetchIndex @ 0x1C0007A44 (NtfsPrefetchIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00A7E18 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexBuffer @ 0x1C01C5D38 (NtfsCleanIndexBuffer.c)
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
  _BYTE *v19; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-B8h] BYREF
  LARGE_INTEGER v21; // [rsp+78h] [rbp-B0h]
  const void *v22[4]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v23[12]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v24; // [rsp+148h] [rbp+20h]

  v6 = 0LL;
  v7.QuadPart = 0LL;
  v8 = 0;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v20 = 0LL;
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
      v19 = (_BYTE *)(v23[0] + *(unsigned __int16 *)(v23[0] + 20LL));
      v14 = *(unsigned int *)(v23[0] + 16LL);
    }
    if ( *(_QWORD *)(v11 + 24) / (unsigned __int64)*(unsigned int *)(v11 + 672) > 8 * v14 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320725,
        0,
        (_DWORD *)(*(_QWORD *)(v11 + 168) + 8LL),
        *(_QWORD *)(v11 + 168),
        *(_DWORD *)(v11 + 240),
        *(_WORD *)(v11 + 248) >> 1,
        *(void **)(v11 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1A000142715LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1320725LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 1320725LL);
    }
    do
    {
      if ( v7.QuadPart >= (__int64)v6 )
      {
        NtfsPrefetchIndex(v11, v7.QuadPart);
        v6 += 0x10000;
        v22[2] = v6;
      }
      NtfsPinStream(a1, v11, v7, *(_DWORD *)(v11 + 672), &BcbVoid, (PVOID *)&v20);
      if ( v13 && (v8 & 0x7FFF) == 0 )
      {
        v21.QuadPart = v7.QuadPart / *(unsigned int *)(v11 + 672) / 8;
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
        NtfsMapStream(a1, v13, v21, v24, &Bcb, (PVOID *)&v19);
        v14 -= v24;
      }
      NtfsCleanIndexBuffer(a1, v11, v20, BcbVoid, (v19[(unsigned __int64)v8 >> 3] & BitMask[v8 & 7]) != 0);
      v12 = (__int64)BcbVoid;
      if ( BcbVoid )
      {
        CcUnpinData(BcbVoid);
        BcbVoid = 0LL;
      }
      v7.QuadPart += *(unsigned int *)(v11 + 672);
      v21 = v7;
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
