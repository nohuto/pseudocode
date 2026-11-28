/*
 * XREFs of NtfsGetVolumeBitmap @ 0x1C00A25CC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSetBitmapBits @ 0x1C00A2CCC (NtfsSetBitmapBits.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetVolumeBitmap(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned __int64 *v6; // r15
  unsigned int v7; // r14d
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // r12
  __int64 v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rbx
  int v14; // r9d
  int v15; // eax
  signed int v16; // ebx
  __int64 v17; // r15
  unsigned int v18; // r14d
  __int64 v19; // rbx
  signed __int64 v20; // rbx
  ULONG v21; // r15d
  ULONG v22; // r8d
  __int64 v23; // r12
  ULONG v24; // ebx
  unsigned __int64 v25; // rsi
  __int64 v26; // r15
  __int64 v27; // r9
  unsigned int v28; // ebx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned int v32; // [rsp+44h] [rbp-B4h]
  int v33; // [rsp+48h] [rbp-B0h]
  unsigned int v34; // [rsp+4Ch] [rbp-ACh]
  PVOID Bcb; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A0h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-98h]
  __int64 v38; // [rsp+68h] [rbp-90h]
  __int64 v39; // [rsp+70h] [rbp-88h]
  __int64 v40; // [rsp+78h] [rbp-80h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-78h] BYREF
  _QWORD *v42; // [rsp+90h] [rbp-68h]
  __int64 *v43; // [rsp+98h] [rbp-60h]
  __int64 v44; // [rsp+A0h] [rbp-58h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+A8h] [rbp-50h] BYREF
  PVOID Buffer; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v47[8]; // [rsp+B8h] [rbp-40h] BYREF
  char v48; // [rsp+108h] [rbp+10h] BYREF
  unsigned int v49; // [rsp+110h] [rbp+18h]
  unsigned int v50; // [rsp+118h] [rbp+20h]

  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  v48 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v36, v47, (__int64)&v40, (__int64)&v44, 0);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *(unsigned __int64 **)(v4 + 32);
  v7 = *(_DWORD *)(v4 + 8);
  v10 = NtfsMapUserBuffer(a2, 16);
  v42 = v10;
  if ( !v44 || (*(_WORD *)(v44 + 104) & 0x200) == 0 )
  {
    v28 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1196207LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1196208LL;
    goto LABEL_72;
  }
  if ( v7 < 0x18 )
  {
    v28 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1196212LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v9, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1196213LL;
    goto LABEL_72;
  }
  if ( v5 >= 8 )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v6, v5, 1u);
      ProbeForWrite(v10, v7, 1u);
    }
    v11 = *v6;
    v37 = *v6;
    LOBYTE(v8) = 1;
    v12 = v36;
    NtfsAcquireSharedVcb(a1, v36, v8);
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      v43 = (__int64 *)(v12 + 72);
      v13 = *(_QWORD *)(v12 + 72);
      v40 = v13;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v13 + 168), v13, 0);
      ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
      v15 = *(_DWORD *)(v13 + 496);
      if ( (v15 & 0x10000) != 0 )
        v16 = -1073741202;
      else
        v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v33 = v16;
      if ( v16 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 1196283LL);
      }
      else if ( v11 < 0 || (v17 = v36, v39 = v36, v11 >= *(_QWORD *)(v36 + 288)) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1196290LL);
        v33 = -1073741811;
      }
      else
      {
        v18 = v7 - 16;
        v34 = v18;
        v50 = v18;
        v19 = v11;
        v38 = v11;
        v32 = 0;
        while ( v19 < *(_QWORD *)(v17 + 288) )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          v20 = v19 & 0xFFFFFFFFFFFF8000uLL;
          v38 = v20;
          if ( *(_QWORD *)(v17 + 288) - v20 < 0x8000 )
            v21 = *(_DWORD *)(v17 + 288) - v20;
          else
            v21 = 0x8000;
          v22 = (v21 + 7) >> 3;
          FileOffset.QuadPart = v20 >> 3;
          v23 = *v43;
          if ( v20 >> 3 < 0 || (v20 >> 3) + v22 > *(_QWORD *)(v23 + 24) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              328890,
              v14,
              *(_QWORD *)(v23 + 168) + 8LL,
              *(_QWORD *)(v23 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x62000504BALL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328890LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v23 + 168) + 8, *(_QWORD *)(v23 + 168), 328890LL);
          }
          if ( !CcMapData(*(PFILE_OBJECT *)(v23 + 264), &FileOffset, v22, 1u, &Bcb, &Buffer) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 328917LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328917LL);
          }
          RtlInitializeBitMap(&BitMapHeader, (PULONG)Buffer, v21);
          if ( !v32 )
            v49 = (unsigned int)(v11 - v20) >> 3;
          v24 = ((BitMapHeader.SizeOfBitMap + 7) >> 3) - v49;
          if ( v24 > v18 )
          {
            v24 = v18;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1196343LL);
            v33 = -2147483643;
            if ( !v34 )
            {
              v11 = v37;
              v17 = v39;
              v10 = v42;
              break;
            }
          }
          v48 = 1;
          v10 = v42;
          memmove((char *)v42 + ((unsigned __int64)v32 >> 3) + 16, (char *)BitMapHeader.Buffer + v49, v24);
          v48 = 0;
          if ( v33 == -2147483643 )
          {
            v32 += 8 * v24;
            v11 = v37;
            v17 = v39;
            break;
          }
          v32 += BitMapHeader.SizeOfBitMap - 8 * v49;
          v18 = v34 - v24;
          v34 -= v24;
          v49 = 0;
          v19 = BitMapHeader.SizeOfBitMap + v38;
          v38 = v19;
          v11 = v37;
          v17 = v39;
        }
        v48 = 1;
        v25 = v11 & 0xFFFFFFFFFFFFFFF8uLL;
        v37 = v25;
        *v10 = v25;
        v10[1] = *(_QWORD *)(v17 + 288) - v25;
        v48 = 0;
        *(_QWORD *)(a2 + 56) = ((v32 + 7) >> 3) + 16;
        v26 = v36;
        if ( (*(_DWORD *)(v36 + 4) & 0x2000000) != 0 )
        {
          NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v36 + 48) + 168LL), v25, (__int64)&v48);
          NtfsSetBitmapBits(a1, *(_QWORD *)(*v43 + 168), v25, (__int64)&v48);
          NtfsSetBitmapBits(a1, *(_QWORD *)(*(_QWORD *)(v26 + 104) + 168LL), v25, (__int64)&v48);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v40 + 168));
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( v33 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v33, 1196466LL);
      }
      v28 = v33;
      LOBYTE(v27) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v33, v27, v33 >= 0);
      return v28;
    }
    ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
    v28 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1196258LL);
    LOBYTE(v31) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v31, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v28;
    v30 = 1196259LL;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, v28, v30);
    return v28;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1196217LL);
  LOBYTE(v9) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v9, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1196218LL);
  return 3221225485LL;
}
