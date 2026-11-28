/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C009D574
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsSetBitmapBits @ 0x1C01BF0E8 (NtfsSetBitmapBits.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // r14d
  unsigned __int64 *v10; // r13
  unsigned int v11; // r15d
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r14
  __int64 v15; // r8
  int v16; // r9d
  int v17; // eax
  signed __int32 v18; // ebx
  __int64 v19; // r13
  unsigned int v20; // r15d
  __int64 v21; // rbx
  signed __int64 v22; // rbx
  ULONG v23; // r13d
  ULONG v24; // r8d
  __int64 v25; // rcx
  ULONG v26; // ebx
  _QWORD *v27; // r15
  unsigned __int64 v28; // r14
  __int64 v29; // r13
  __int64 v30; // r9
  unsigned __int32 v31; // ebx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int v35; // [rsp+34h] [rbp-C4h]
  signed __int32 v36; // [rsp+38h] [rbp-C0h]
  unsigned int v37; // [rsp+3Ch] [rbp-BCh]
  PVOID Bcb; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+48h] [rbp-B0h]
  volatile void *Address; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v41; // [rsp+58h] [rbp-A0h]
  __int64 v42; // [rsp+60h] [rbp-98h]
  __int64 v43; // [rsp+68h] [rbp-90h]
  __int64 v44; // [rsp+70h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+78h] [rbp-80h] BYREF
  __int64 *v46; // [rsp+88h] [rbp-70h]
  __int64 v47; // [rsp+90h] [rbp-68h]
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp-60h] BYREF
  PVOID Buffer; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-50h]
  __int64 v51; // [rsp+B0h] [rbp-48h]
  __int64 v52; // [rsp+108h] [rbp+10h] BYREF
  unsigned int v53; // [rsp+110h] [rbp+18h]
  unsigned int v54; // [rsp+118h] [rbp+20h]

  v4 = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  LOBYTE(v52) = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v44 = v7;
  if ( v7 )
  {
    v39 = *(_QWORD *)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    v51 = *(_QWORD *)(v7 + 168);
  }
  else
  {
    v8 = 0LL;
  }
  v47 = v8;
  v9 = *(_DWORD *)(v5 + 16);
  v10 = *(unsigned __int64 **)(v5 + 32);
  v11 = *(_DWORD *)(v5 + 8);
  Address = NtfsMapUserBuffer(a2, 16);
  if ( !v8 || (*(_WORD *)(v8 + 104) & 0x200) == 0 )
  {
    v31 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1196125LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v31;
    v33 = 1196126LL;
    goto LABEL_76;
  }
  if ( v11 < 0x18 )
  {
    v31 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1196130LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return v31;
    v33 = 1196131LL;
    goto LABEL_76;
  }
  if ( v9 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, v9, 1u);
      ProbeForWrite(Address, v11, 1u);
    }
    v14 = *v10;
    v41 = *v10;
    LOBYTE(v12) = 1;
    NtfsAcquireSharedVcb(a1, v39, v12);
    if ( (*(_DWORD *)(v39 + 4) & 1) != 0 )
    {
      v46 = (__int64 *)(v39 + 72);
      v44 = *(_QWORD *)(v39 + 72);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v44 + 168), v44, 0);
      ExReleaseResourceLite((PERESOURCE)(v39 + 2232));
      v17 = *(_DWORD *)(v44 + 496);
      if ( (v17 & 0x10000) != 0 )
        v18 = -1073741202;
      else
        v18 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v36 = v18;
      if ( v18 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v18, 1196201LL);
      }
      else if ( v14 < 0 || (v19 = v39, v43 = v39, v14 >= *(_QWORD *)(v39 + 288)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1196208LL);
        v36 = -1073741811;
      }
      else
      {
        v20 = v11 - 16;
        v37 = v20;
        v54 = v20;
        v21 = v14;
        v42 = v14;
        v35 = 0;
        while ( v21 < *(_QWORD *)(v19 + 288) )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          v22 = v21 & 0xFFFFFFFFFFFF8000uLL;
          v42 = v22;
          if ( *(_QWORD *)(v19 + 288) - v22 < 0x8000 )
            v23 = *(_DWORD *)(v19 + 288) - v22;
          else
            v23 = 0x8000;
          v24 = (v23 + 7) >> 3;
          FileOffset.QuadPart = v22 >> 3;
          v25 = *v46;
          v50 = *v46;
          if ( v22 >> 3 < 0 || (v22 >> 3) + v24 > *(_QWORD *)(v25 + 24) )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 328843, v16, *(_QWORD *)(v25 + 168) + 8LL, *(_QWORD *)(v25 + 168));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x620005048BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 328843LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v50 + 168) + 8, *(_QWORD *)(v50 + 168), 328843LL);
          }
          if ( !CcMapData(*(PFILE_OBJECT *)(v25 + 264), &FileOffset, v24, 1u, &Bcb, &Buffer) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 328870LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328870LL);
          }
          RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer, v23);
          if ( !v35 )
            v53 = (unsigned int)(v14 - v22) >> 3;
          v26 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v53;
          if ( v26 > v20 )
          {
            v26 = v20;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1196261LL);
            v36 = -2147483643;
            if ( !v37 )
            {
              v14 = v41;
              v19 = v43;
              break;
            }
          }
          LOBYTE(v52) = 1;
          v27 = Address;
          memmove((char *)Address + ((unsigned __int64)v35 >> 3) + 16, (char *)BitMapHeader.Buffer + v53, v26);
          LOBYTE(v52) = 0;
          if ( v36 == -2147483643 )
          {
            v35 += 8 * v26;
            v14 = v41;
            v19 = v43;
            goto LABEL_30;
          }
          v35 += BitMapHeader.SizeOfBitMap - 8 * v53;
          v20 = v37 - v26;
          v37 -= v26;
          v53 = 0;
          v21 = BitMapHeader.SizeOfBitMap + v42;
          v42 = v21;
          v14 = v41;
          v19 = v43;
        }
        v27 = Address;
LABEL_30:
        LOBYTE(v52) = 1;
        v28 = v14 & 0xFFFFFFFFFFFFFFF8uLL;
        v41 = v28;
        *v27 = v28;
        v27[1] = *(_QWORD *)(v19 + 288) - v28;
        LOBYTE(v52) = 0;
        *(_QWORD *)(a2 + 56) = ((v35 + 7) >> 3) + 16;
        v29 = v39;
        if ( (*(_DWORD *)(v39 + 4) & 0x2000000) != 0 )
        {
          NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v39 + 48) + 168LL), v28, (__int64)&v52);
          NtfsSetBitmapBits(a1, *(_QWORD *)(*v46 + 168), v28, (__int64)&v52);
          NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v29 + 104) + 168LL), v28, (__int64)&v52);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v44 + 168), v15);
      if ( NtfsStatusDebugFlags )
      {
        if ( v36 )
          NtfsStatusTraceAndDebugInternal(a1, v36, 1196384LL);
      }
      v31 = v36;
      LOBYTE(v4) = v36 >= 0;
      LOBYTE(v30) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v36, v30, v4);
      return v31;
    }
    ExReleaseResourceLite((PERESOURCE)(v39 + 2232));
    v31 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1196176LL);
    LOBYTE(v34) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v34, 0);
    if ( !NtfsStatusDebugFlags )
      return v31;
    v33 = 1196177LL;
LABEL_76:
    NtfsStatusTraceAndDebugInternal(0LL, v31, v33);
    return v31;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1196135LL);
  LOBYTE(v13) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v13, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1196136LL);
  return 3221225485LL;
}
