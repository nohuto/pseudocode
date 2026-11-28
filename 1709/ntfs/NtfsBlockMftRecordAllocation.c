/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1C01AE654
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00EE490 (NtfsAddDeallocatedRecords.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsFreeBitmapBuffer @ 0x1C01543E0 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  _QWORD *v19; // r15
  _QWORD *i; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  unsigned int v25; // eax
  unsigned __int64 v26; // rsi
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
  char v38; // [rsp+50h] [rbp-D8h]
  PVOID Bcba; // [rsp+58h] [rbp-D0h] BYREF
  int v40; // [rsp+60h] [rbp-C8h]
  __int64 v41; // [rsp+68h] [rbp-C0h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+80h] [rbp-A8h] BYREF
  int v44[38]; // [rsp+90h] [rbp-98h] BYREF
  ULONG StartingRunIndex; // [rsp+138h] [rbp+10h]
  int v47; // [rsp+148h] [rbp+20h]

  Bcba = 0LL;
  result = 0;
  v8 = *(_QWORD *)Bcb;
  v9 = *(_QWORD *)(*(_QWORD *)Bcb + 176LL);
  v41 = v9;
  if ( v8 == *(_QWORD *)(v9 + 48) && a3 < 0x10 )
    return result;
  v40 = Bcb[7];
  StartingRunIndex = Bcb[9];
  v47 = Bcb[8];
  v10 = Bcb + 2;
  if ( !*((_QWORD *)Bcb + 1) || Bcb[4] == -1 )
  {
    memset(v44, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8LL),
            176,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        271918,
        v12,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A50004262ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 271918LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
        271918LL);
    }
    if ( !*v10 && *(_BYTE *)(*(_QWORD *)v44 + 8LL) )
    {
      memset(v10, 0, 0x28uLL);
      Bcb[4] = -1;
    }
    if ( Bcb[4] == -1 )
      NtfsInitializeRecordAllocation(a1, v8, (__int64 *)v44, v40, v47, StartingRunIndex, (PSLIST_ENTRY *)Bcb);
    NtfsCleanupAttributeContext(v11, v44);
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
    v18 = NtfsAddDeallocatedRecords(v41, v8, v14, 1, (__int64)&BitMapHeader);
    v38 = v18;
    if ( !RtlAreBitsSet(&BitMapHeader, v15, 1u) )
    {
      if ( v18 )
      {
        NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
        v38 = 0;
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
        v21 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList);
        v22 = *(_QWORD **)(v8 + 552);
        if ( *v22 != v8 + 544 )
          __fastfail(3u);
        *v21 = v8 + 544;
        v21[1] = v22;
        *v22 = v21;
        *(_QWORD *)(v8 + 552) = v21;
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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272128LL);
          ExRaiseStatus(-1073741437);
        }
        if ( (int)v26 + 48 < (unsigned int)v26 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272132LL);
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
        v32 = v8 + 544;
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
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v21);
        else
          ExFreePoolWithTag(v21, 0);
        v21 = PoolWithTag;
        v17 = 1;
      }
      *((_DWORD *)v21 + (unsigned int)(*((_DWORD *)v21 + 11))++ + 12) = a3;
      v36 = *(_DWORD *)(v41 + 5248);
      if ( (v36 & 1) != 0 )
      {
        v37 = *(_QWORD *)(v41 + 48);
        if ( a3 == *(_DWORD *)(v37 + 672) )
        {
          *(_DWORD *)(v41 + 5248) = v36 & 0xFFFFFFFE;
          *(_DWORD *)(v37 + 672) = 0;
        }
      }
      v18 = v38;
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
