/*
 * XREFs of NtfsFindFreeBitmapRun @ 0x1C01861CC
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C0114DE0 (NtfsInitializeMftZone.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B1934 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0101870 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1C01019A8 (NtfsAddCachedRunMult.c)
 *     NtfsScanBitmapRange @ 0x1C0187210 (NtfsScanBitmapRange.c)
 */

char __fastcall NtfsFindFreeBitmapRun(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 *a7,
        __int64 *a8)
{
  __int64 v8; // rsi
  __int64 v11; // r13
  __int64 v12; // rcx
  signed __int64 v13; // rdx
  ULONG v14; // r14d
  ULONG SizeOfBitMap; // edx
  __int64 v16; // r8
  ULONG v17; // r8d
  ULONG v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rdi
  signed __int64 v21; // r15
  ULONG NextForwardRunClear; // eax
  ULONG v23; // ecx
  __int64 v24; // rsi
  ULONG ClearRuns; // eax
  unsigned __int16 v26; // r14
  ULONG v27; // ecx
  ULONG StartingIndex; // edx
  __int64 NumberOfBits; // r8
  char v30; // bl
  __int64 v31; // r8
  __int64 v32; // r8
  ULONG ClearBits; // [rsp+44h] [rbp-114h]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-110h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-100h] BYREF
  int v37; // [rsp+60h] [rbp-F8h]
  int v38[2]; // [rsp+68h] [rbp-F0h]
  unsigned int v39; // [rsp+70h] [rbp-E8h]
  ULONG StartingRunIndex; // [rsp+74h] [rbp-E4h] BYREF
  int v41[2]; // [rsp+78h] [rbp-E0h] BYREF
  ULONG HintIndex; // [rsp+80h] [rbp-D8h]
  signed __int64 v43; // [rsp+88h] [rbp-D0h]
  _RTL_BITMAP_RUN RunArray[16]; // [rsp+90h] [rbp-C8h] BYREF

  v8 = a4;
  v11 = a1;
  *(_QWORD *)v38 = a1;
  v12 = a2[35];
  v13 = v12 - 1;
  Bcb = 0LL;
  if ( a2[677] < v12 )
    v13 = a2[677];
  v43 = v13;
  if ( a3 <= 0xFFFFFFFFLL )
  {
    v14 = a3;
    v37 = a3;
    v39 = a3;
  }
  else
  {
    v14 = -1;
    v37 = -1;
    v39 = -1;
  }
  if ( a4 < v13 )
  {
    NtfsMapOrPinPageInBitmap(v11, (__int64)a2, a4, (signed __int64 *)v41, &BitMapHeader, (__int64)&Bcb, 0);
    v11 = *(_QWORD *)v41;
    NtfsAddRecentlyDeallocated(*(__int64 *)v38, (__int64)a2, *(LONGLONG *)v41, &BitMapHeader);
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    if ( BitMapHeader.SizeOfBitMap + v11 > v43 )
    {
      SizeOfBitMap = v43 - v11;
      BitMapHeader.SizeOfBitMap = v43 - v11;
    }
    if ( !a6 )
    {
      v16 = a2[188];
      if ( v11 < v16 && v8 > v16 )
      {
        BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v16 - v11) >> 3));
        BitMapHeader.SizeOfBitMap = SizeOfBitMap - (v16 - v11);
        v11 = v16;
        *(_QWORD *)v41 = v16;
      }
    }
    HintIndex = v8 - v11;
    v17 = v8 - v11;
    if ( !a5
      || (v18 = RtlFindClearBits(&BitMapHeader, 1u, v17), ClearBits = v18, StartingRunIndex = v18, v18 != -1)
      && (v17 = HintIndex, v18 != HintIndex) )
    {
      ClearBits = RtlFindClearBits(&BitMapHeader, v14, v17);
      v18 = ClearBits;
    }
    if ( v18 != -1 )
    {
      v19 = v11 + v18;
      *a7 = v19;
      if ( a5 && v19 == v8 )
      {
        v14 = 0;
        v37 = 0;
        v20 = *(_QWORD *)v38;
        v21 = v43;
        while ( 1 )
        {
          NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, v18, &StartingRunIndex);
          if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
            break;
          v23 = NextForwardRunClear;
          if ( v14 + NextForwardRunClear >= v39 )
            v23 = v39 - v14;
          v14 += v23;
          v37 = v14;
          if ( v14 == v39 )
            break;
          if ( NextForwardRunClear + StartingRunIndex != BitMapHeader.SizeOfBitMap )
            break;
          v24 = v11 + BitMapHeader.SizeOfBitMap;
          if ( v24 >= v21 )
            break;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsMapOrPinPageInBitmap(v20, (__int64)a2, v24, (signed __int64 *)v41, &BitMapHeader, (__int64)&Bcb, 0);
          v11 = *(_QWORD *)v41;
          NtfsAddRecentlyDeallocated(v20, (__int64)a2, *(LONGLONG *)v41, &BitMapHeader);
          v18 = 0;
          ClearBits = 0;
          if ( v11 + BitMapHeader.SizeOfBitMap > v21 )
            BitMapHeader.SizeOfBitMap = v21 - v11;
        }
      }
      *a8 = v14;
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
      if ( ClearRuns )
        NtfsAddCachedRunMult(*(__int64 *)v38, (__int64)a2, v11, (__int64)RunArray, ClearRuns);
      goto LABEL_62;
    }
    v26 = 1;
    v27 = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
    if ( v27 )
    {
      StartingIndex = RunArray[0].StartingIndex;
      *a7 = RunArray[0].StartingIndex + v11;
      NumberOfBits = RunArray[0].NumberOfBits;
      *a8 = RunArray[0].NumberOfBits;
      if ( NumberOfBits > a3 )
      {
        RunArray[0].StartingIndex = a3 + StartingIndex;
        RunArray[0].NumberOfBits = NumberOfBits - a3;
        v26 = 0;
        *a8 = a3;
      }
      if ( v27 > v26 )
        NtfsAddCachedRunMult(*(__int64 *)v38, (__int64)a2, v11, (__int64)&RunArray[v26], v27 - v26);
      goto LABEL_62;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v8 = v11 + BitMapHeader.SizeOfBitMap;
    LODWORD(v11) = v38[0];
    if ( a6 )
    {
      if ( !(unsigned __int8)NtfsScanBitmapRange(v38[0], (int)a2, v8, a3, (__int64)a7, (__int64)a8)
        && !(unsigned __int8)NtfsScanBitmapRange(v11, (int)a2, 0, a3, (__int64)a7, (__int64)a8) )
      {
        goto LABEL_61;
      }
      if ( *a7 >= a2[188] || *a7 < a2[187] )
        goto LABEL_62;
      goto LABEL_46;
    }
  }
  if ( v8 < a2[187] )
  {
    if ( (unsigned __int8)NtfsScanBitmapRange(v11, (int)a2, v8, a3, (__int64)a7, (__int64)a8)
      || (unsigned __int8)NtfsScanBitmapRange(v11, (int)a2, a2[188], a3, (__int64)a7, (__int64)a8) )
    {
      goto LABEL_62;
    }
LABEL_58:
    LODWORD(v32) = 0;
    goto LABEL_59;
  }
  v31 = a2[188];
  if ( v8 <= v31 )
  {
    if ( (unsigned __int8)NtfsScanBitmapRange(v11, (int)a2, v31, a3, (__int64)a7, (__int64)a8) )
      goto LABEL_62;
    goto LABEL_58;
  }
  if ( (unsigned __int8)NtfsScanBitmapRange(v11, (int)a2, v8, a3, (__int64)a7, (__int64)a8)
    || (unsigned __int8)NtfsScanBitmapRange(v11, (int)a2, 0, a3, (__int64)a7, (__int64)a8) )
  {
    goto LABEL_62;
  }
  v32 = a2[188];
LABEL_59:
  if ( !(unsigned __int8)NtfsScanBitmapRange(v11, (int)a2, v32, a3, (__int64)a7, (__int64)a8) )
  {
    if ( !(unsigned __int8)NtfsScanBitmapRange(v11, (int)a2, a2[187], a3, (__int64)a7, (__int64)a8) )
    {
LABEL_61:
      *a8 = 0LL;
      goto LABEL_62;
    }
LABEL_46:
    v30 = 1;
    goto LABEL_63;
  }
LABEL_62:
  v30 = 0;
LABEL_63:
  if ( Bcb )
    CcUnpinData(Bcb);
  return v30;
}
