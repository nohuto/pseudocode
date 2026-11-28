/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1C017B250
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00DC6F8 (NtfsAddDeallocatedRecords.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0114CDC (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, int *Bcb, unsigned int a3, signed __int64 a4)
{
  char v6; // di
  __int64 v7; // r13
  __int64 v8; // r12
  _QWORD *v10; // r15
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r15
  unsigned int v14; // edi
  ULONG v15; // esi
  ULONG v16; // ebx
  char v17; // bl
  _QWORD *v18; // rdi
  _QWORD *v19; // rsi
  _QWORD *i; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  unsigned int v24; // eax
  unsigned __int64 v25; // r15
  unsigned int v26; // ebx
  _QWORD *PoolWithTag; // r12
  _QWORD *v28; // rcx
  PVOID *v29; // rax
  _QWORD **v30; // rdx
  PVOID *v31; // rcx
  __int64 v32; // r13
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  unsigned int v36; // edx
  int v37; // eax
  __int64 v38; // rcx
  size_t v39; // [rsp+40h] [rbp-E8h]
  char v40; // [rsp+50h] [rbp-D8h]
  PVOID Bcba; // [rsp+58h] [rbp-D0h] BYREF
  int v42; // [rsp+60h] [rbp-C8h]
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-C0h] BYREF
  PULONG BitMapBuffer; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+80h] [rbp-A8h]
  __int64 v46[19]; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 pulResult; // [rsp+138h] [rbp+10h] BYREF
  unsigned int v48; // [rsp+140h] [rbp+18h]
  int v49; // [rsp+148h] [rbp+20h]

  v48 = a3;
  Bcba = 0LL;
  v6 = 0;
  v7 = *(_QWORD *)Bcb;
  v8 = *(_QWORD *)(*(_QWORD *)Bcb + 176LL);
  v45 = v8;
  if ( v7 == *(_QWORD *)(v8 + 48) && a3 < 0x10 )
    return 0;
  v42 = Bcb[7];
  LODWORD(pulResult) = Bcb[9];
  v49 = Bcb[8];
  v10 = Bcb + 2;
  if ( !*((_QWORD *)Bcb + 1) || Bcb[4] == -1 )
  {
    memset(v46, 0, 0x58uLL);
    LODWORD(v39) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8LL),
            0xB0u,
            0LL,
            0LL,
            0,
            0LL,
            v39,
            (__int64)v46) )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        271484,
        v12,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A50004247CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 271484LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
        271484LL);
    }
    if ( !*v10 && *(_BYTE *)(v46[0] + 8) )
    {
      memset(v10, 0, 0x28uLL);
      Bcb[4] = -1;
    }
    if ( Bcb[4] == -1 )
      NtfsInitializeRecordAllocation(a1, v7, v46, v42, v49, pulResult, (__int64 *)Bcb);
    NtfsCleanupAttributeContext(v11, v46);
  }
  v13 = *v10;
  if ( !v13 )
    goto LABEL_63;
  if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v13, 0LL, a4);
  if ( !*(_QWORD *)(v13 + 264) )
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
  v14 = (v48 >> 3) & 0x1FFFF000;
  v15 = v48 & 0x7FFF;
  v16 = ((unsigned int)Bcb[4] >> 3) - v14;
  if ( v16 > 0x1000 )
    v16 = 4096;
  NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v16, &Bcba, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
  v17 = 1;
  v6 = NtfsAddDeallocatedRecords(v8, v7, v14, 1, (__int64)&BitMapHeader);
  v40 = v6;
  if ( RtlAreBitsSet(&BitMapHeader, v15, 1u) )
  {
LABEL_63:
    v17 = 0;
  }
  else
  {
    if ( v6 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v40 = 0;
    }
    v18 = 0LL;
    v19 = (_QWORD *)(a1 + 128);
    for ( i = *(_QWORD **)(a1 + 128); i != v19; i = (_QWORD *)*i )
    {
      v18 = i - 2;
      if ( i[2] == v7 )
        break;
      v18 = 0LL;
    }
    if ( !v18 )
    {
      v18 = ExAllocateFromNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
      v21 = *(_QWORD **)(v7 + 544);
      if ( *v21 != v7 + 536 )
        __fastfail(3u);
      *v18 = v7 + 536;
      v18[1] = v21;
      *v21 = v18;
      *(_QWORD *)(v7 + 544) = v18;
      v22 = v18 + 2;
      v23 = *(_QWORD **)(a1 + 136);
      if ( (_QWORD *)*v23 != v19 )
        __fastfail(3u);
      *v22 = v19;
      v18[3] = v23;
      *v23 = v22;
      *(_QWORD *)(a1 + 136) = v22;
      v18[4] = v7;
      *((_DWORD *)v18 + 10) = 32;
      *((_DWORD *)v18 + 11) = 0;
    }
    v24 = *((_DWORD *)v18 + 10);
    if ( *((_DWORD *)v18 + 11) == v24 )
    {
      v25 = 8LL * v24;
      pulResult = v25;
      if ( v25 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 271694LL);
        ExRaiseStatus(-1073741437);
      }
      if ( RtlULongAdd(v25, 0x30u, (ULONG *)&pulResult) < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 271698LL);
        ExRaiseStatus(-1073741437);
      }
      v26 = pulResult;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)pulResult, 0x4246744Eu);
      memset(PoolWithTag, 0, v26);
      memmove(PoolWithTag, v18, ((unsigned int)v25 >> 1) + 48);
      *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v18 + 10);
      v28 = (_QWORD *)*v18;
      v29 = (PVOID *)v18[1];
      if ( *(_QWORD **)(*v18 + 8LL) != v18 || *v29 != v18 )
        __fastfail(3u);
      *v29 = v28;
      v28[1] = v29;
      v30 = (_QWORD **)v18[2];
      v31 = (PVOID *)v18[3];
      if ( v30[1] != v18 + 2 || *v31 != v18 + 2 )
        __fastfail(3u);
      *v31 = v30;
      v30[1] = v31;
      v32 = v7 + 536;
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
      if ( *((_DWORD *)v18 + 10) == 32 )
        ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v18);
      else
        ExFreePoolWithTag(v18, 0);
      v18 = PoolWithTag;
      v8 = v45;
      v17 = 1;
    }
    v36 = v48;
    *((_DWORD *)v18 + (unsigned int)(*((_DWORD *)v18 + 11))++ + 12) = v48;
    v37 = *(_DWORD *)(v8 + 5264);
    if ( (v37 & 1) != 0 )
    {
      v38 = *(_QWORD *)(v8 + 48);
      if ( v36 == *(_DWORD *)(v38 + 664) )
      {
        *(_DWORD *)(v8 + 5264) = v37 & 0xFFFFFFFE;
        *(_DWORD *)(v38 + 664) = 0;
      }
    }
    v6 = v40;
  }
  if ( Bcba )
  {
    CcUnpinData(Bcba);
    Bcba = 0LL;
  }
  if ( v6 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  return v17;
}
