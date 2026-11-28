/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1C019AF6C
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00E7734 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x1C00E9EA8 (NtfsFreeBitmapBuffer.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, int *Bcb, unsigned int a3, int a4)
{
  char result; // al
  __int64 v8; // r13
  __int64 v9; // rdi
  _QWORD *v10; // r15
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r15
  unsigned int v14; // edi
  ULONG v15; // esi
  ULONG v16; // ebx
  char v17; // bl
  char v18; // di
  _QWORD *v19; // rsi
  _QWORD *i; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  unsigned int v25; // eax
  unsigned __int64 v26; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *v28; // rcx
  PVOID *v29; // rax
  _QWORD **v30; // rdx
  PVOID *v31; // rcx
  __int64 v32; // r13
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  int v36; // ecx
  __int64 v37; // rdx
  size_t v38; // [rsp+40h] [rbp-E8h]
  char v39; // [rsp+50h] [rbp-D8h]
  PVOID Bcba; // [rsp+58h] [rbp-D0h] BYREF
  int v41; // [rsp+60h] [rbp-C8h]
  __int64 v42; // [rsp+68h] [rbp-C0h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-A8h] BYREF
  int v45[38]; // [rsp+90h] [rbp-98h] BYREF
  ULONG StartingRunIndex; // [rsp+138h] [rbp+10h]
  int v48; // [rsp+148h] [rbp+20h]

  Bcba = 0LL;
  result = 0;
  v8 = *(_QWORD *)Bcb;
  v9 = *(_QWORD *)(*(_QWORD *)Bcb + 176LL);
  v42 = v9;
  if ( v8 == *(_QWORD *)(v9 + 48) && a3 < 0x10 )
    return result;
  v41 = Bcb[7];
  StartingRunIndex = Bcb[9];
  v48 = Bcb[8];
  v10 = Bcb + 2;
  if ( !*((_QWORD *)Bcb + 1) || Bcb[4] == -1 )
  {
    memset(v45, 0, 0x58uLL);
    LODWORD(v38) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8LL),
            176,
            0LL,
            0LL,
            0,
            0LL,
            v38,
            (__int64)v45) )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        271505,
        v12,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A500042491LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 271505LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
        271505LL);
    }
    if ( !*v10 && *(_BYTE *)(*(_QWORD *)v45 + 8LL) )
    {
      memset(v10, 0, 0x28uLL);
      Bcb[4] = -1;
    }
    if ( Bcb[4] == -1 )
      NtfsInitializeRecordAllocation(a1, v8, (__int64 *)v45, v41, v48, StartingRunIndex, (__int64 *)Bcb);
    NtfsCleanupAttributeContext(v11, v45);
  }
  v13 = *v10;
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v13, 0LL, a4);
    if ( !*(_QWORD *)(v13 + 264) )
      NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
    v14 = (a3 >> 3) & 0x1FFFF000;
    v15 = a3 & 0x7FFF;
    v16 = ((unsigned int)Bcb[4] >> 3) - v14;
    if ( v16 > 0x1000 )
      v16 = 4096;
    NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v16, &Bcba, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
    v17 = 1;
    v18 = NtfsAddDeallocatedRecords(v42, v8, v14, 1, (__int64)&BitMapHeader);
    v39 = v18;
    if ( !RtlAreBitsSet(&BitMapHeader, v15, 1u) )
    {
      if ( v18 )
      {
        NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
        v39 = 0;
      }
      v19 = (_QWORD *)(a1 + 128);
      for ( i = *(_QWORD **)(a1 + 128); ; i = (_QWORD *)*i )
      {
        v21 = 0LL;
        if ( i == v19 )
          break;
        v21 = i - 2;
        if ( i[2] == v8 )
          break;
      }
      if ( !v21 )
      {
        v21 = ExAllocateFromNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
        v22 = *(_QWORD **)(v8 + 544);
        if ( *v22 != v8 + 536 )
          __fastfail(3u);
        *v21 = v8 + 536;
        v21[1] = v22;
        *v22 = v21;
        *(_QWORD *)(v8 + 544) = v21;
        v23 = v21 + 2;
        v24 = *(_QWORD **)(a1 + 136);
        if ( (_QWORD *)*v24 != v19 )
          __fastfail(3u);
        *v23 = v19;
        v21[3] = v24;
        *v24 = v23;
        *(_QWORD *)(a1 + 136) = v23;
        v21[4] = v8;
        *((_DWORD *)v21 + 10) = 32;
        *((_DWORD *)v21 + 11) = 0;
      }
      v25 = *((_DWORD *)v21 + 10);
      if ( *((_DWORD *)v21 + 11) == v25 )
      {
        v26 = 8LL * v25;
        if ( v26 > 0xFFFFFFFF )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 271715LL);
          ExRaiseStatus(-1073741437);
        }
        if ( (int)v26 + 48 < (unsigned int)v26 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 271719LL);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v26 + 48), 0x4246744Eu);
        memset(PoolWithTag, 0, (unsigned int)(v26 + 48));
        memmove(PoolWithTag, v21, ((unsigned int)v26 >> 1) + 48);
        *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v21 + 10);
        v28 = (_QWORD *)*v21;
        v29 = (PVOID *)v21[1];
        if ( *(_QWORD **)(*v21 + 8LL) != v21 || *v29 != v21 )
          __fastfail(3u);
        *v29 = v28;
        v28[1] = v29;
        v30 = (_QWORD **)v21[2];
        v31 = (PVOID *)v21[3];
        if ( v30[1] != v21 + 2 || *v31 != v21 + 2 )
          __fastfail(3u);
        *v31 = v30;
        v30[1] = v31;
        v32 = v8 + 536;
        v33 = *(_QWORD **)(v32 + 8);
        if ( *v33 != v32 )
          __fastfail(3u);
        *PoolWithTag = v32;
        PoolWithTag[1] = v33;
        *v33 = PoolWithTag;
        *(_QWORD *)(v32 + 8) = PoolWithTag;
        v34 = PoolWithTag + 2;
        v35 = *(_QWORD **)(a1 + 136);
        if ( (_QWORD *)*v35 != v19 )
          __fastfail(3u);
        *v34 = v19;
        PoolWithTag[3] = v35;
        *v35 = v34;
        *(_QWORD *)(a1 + 136) = v34;
        if ( *((_DWORD *)v21 + 10) == 32 )
          ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v21);
        else
          ExFreePoolWithTag(v21, 0);
        v21 = PoolWithTag;
        v17 = 1;
      }
      *((_DWORD *)v21 + (unsigned int)(*((_DWORD *)v21 + 11))++ + 12) = a3;
      v36 = *(_DWORD *)(v42 + 5312);
      if ( (v36 & 1) != 0 )
      {
        v37 = *(_QWORD *)(v42 + 48);
        if ( a3 == *(_DWORD *)(v37 + 664) )
        {
          *(_DWORD *)(v42 + 5312) = v36 & 0xFFFFFFFE;
          *(_DWORD *)(v37 + 664) = 0;
        }
      }
      v18 = v39;
      goto LABEL_65;
    }
  }
  else
  {
    v18 = 0;
  }
  v17 = 0;
LABEL_65:
  if ( Bcba )
  {
    CcUnpinData(Bcba);
    Bcba = 0LL;
  }
  if ( v18 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  return v17;
}
