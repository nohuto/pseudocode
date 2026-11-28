/*
 * XREFs of NtfsCleanDirectory @ 0x1C01D928C
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01A8028 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPrefetchIndex @ 0x1C0026BDC (NtfsPrefetchIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00EA02C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCleanIndexBuffer @ 0x1C01D96B4 (NtfsCleanIndexBuffer.c)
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
  int v23[24]; // [rsp+A0h] [rbp-88h] BYREF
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
    if ( !*(_DWORD *)(v11 + 680) )
      NtfsUpdateIndexScbFromAttribute(a1, v11, 0LL, 0);
    NtfsUpdateRecordAllocationContext(a1, v11, (__int64 *)v23, 0LL);
    v13 = *(_QWORD *)(v11 + 568);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 32);
    }
    else
    {
      v19 = (_BYTE *)(*(_QWORD *)v23 + *(unsigned __int16 *)(*(_QWORD *)v23 + 20LL));
      v14 = *(unsigned int *)(*(_QWORD *)v23 + 16LL);
    }
    if ( *(_QWORD *)(v11 + 24) / (unsigned __int64)*(unsigned int *)(v11 + 680) > 8 * v14 )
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320725LL);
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
      NtfsPinStream(a1, v11, v7, *(_DWORD *)(v11 + 680), &BcbVoid, (PVOID *)&v20);
      if ( v13 && (v8 & 0x7FFF) == 0 )
      {
        v21.QuadPart = v7.QuadPart / *(unsigned int *)(v11 + 680) / 8;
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
      v7.QuadPart += *(unsigned int *)(v11 + 680);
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
