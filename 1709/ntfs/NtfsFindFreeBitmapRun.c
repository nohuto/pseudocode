/*
 * XREFs of NtfsFindFreeBitmapRun @ 0x1C01521A0
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C0131918 (NtfsInitializeMftZone.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C010C4D4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010D748 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C0131E38 (NtfsAddCachedRunMult.c)
 *     NtfsScanBitmapRange @ 0x1C01AF800 (NtfsScanBitmapRange.c)
 */

bool __fastcall NtfsFindFreeBitmapRun(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        signed __int64 a5,
        char a6,
        char a7,
        char a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v11; // r14
  char v12; // bl
  __int64 v13; // rcx
  signed __int64 v14; // rdx
  PVOID v15; // r9
  signed __int64 v16; // r11
  signed __int64 v17; // rsi
  char v18; // di
  __int16 v19; // r12
  _QWORD *v20; // r15
  signed __int64 v21; // r10
  signed __int64 v22; // r14
  ULONG v23; // r12d
  ULONG v24; // edx
  __int64 v25; // rdi
  ULONG SizeOfBitMap; // edx
  ULONG v27; // r15d
  ULONG ClearBits; // r14d
  __int64 v29; // rcx
  signed __int64 v30; // r15
  ULONG NextForwardRunClear; // eax
  ULONG v32; // ecx
  ULONG ClearRuns; // eax
  _QWORD *v34; // r12
  ULONG v35; // r8d
  ULONG StartingIndex; // ecx
  __int64 NumberOfBits; // rdx
  unsigned __int16 v38; // ax
  unsigned int v39; // ecx
  signed __int64 v40; // rcx
  signed __int64 v41; // r8
  __int64 v42; // rcx
  signed __int64 v43; // rdx
  char v45; // [rsp+40h] [rbp-158h]
  char v46; // [rsp+41h] [rbp-157h]
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-140h] BYREF
  __int16 v49; // [rsp+60h] [rbp-138h]
  ULONG v50; // [rsp+64h] [rbp-134h]
  unsigned int v51; // [rsp+68h] [rbp-130h]
  int v52[2]; // [rsp+70h] [rbp-128h] BYREF
  __int64 v53; // [rsp+78h] [rbp-120h]
  __int64 v54; // [rsp+80h] [rbp-118h]
  int v55[2]; // [rsp+88h] [rbp-110h]
  ULONG StartingRunIndex; // [rsp+90h] [rbp-108h] BYREF
  _QWORD *v57; // [rsp+98h] [rbp-100h]
  signed __int64 v58; // [rsp+A0h] [rbp-F8h]
  _QWORD *v59; // [rsp+A8h] [rbp-F0h]
  ULONG NumberToFind[2]; // [rsp+B0h] [rbp-E8h]
  __int64 v61; // [rsp+B8h] [rbp-E0h]
  __int64 v62; // [rsp+C0h] [rbp-D8h]
  _RTL_BITMAP_RUN RunArray[16]; // [rsp+D0h] [rbp-C8h] BYREF

  *(_QWORD *)NumberToFind = a4;
  v62 = a3;
  *(_QWORD *)v55 = a1;
  v54 = a9;
  v11 = (_QWORD *)a10;
  v59 = (_QWORD *)a10;
  v12 = 0;
  v13 = a2[36];
  v14 = v13 - 1;
  v15 = 0LL;
  Bcb = 0LL;
  if ( a2[676] < v13 )
    v14 = a2[676];
  v61 = v14;
  v16 = a5;
  v17 = a5;
  v18 = 0;
  v45 = 0;
  if ( a5 == -1 || a5 > v14 )
  {
    v16 = 0LL;
    a5 = 0LL;
    v17 = 0LL;
  }
  v19 = 1;
  v49 = 1;
LABEL_6:
  if ( (unsigned __int16)v19 <= 2u )
  {
    v20 = *(_QWORD **)(a3 + 64);
    while ( 1 )
    {
      v57 = v20;
      if ( v20 == (_QWORD *)(a3 + 64) )
      {
        v49 = ++v19;
        goto LABEL_6;
      }
      if ( !v20[4] )
        goto LABEL_109;
      v21 = v20[2];
      if ( v14 < v21 || v19 == 1 && v17 > v20[3] )
        goto LABEL_109;
      if ( v19 == 2 && v16 <= v21 )
        goto LABEL_109;
      if ( v20[3] + 1LL <= v14 + 1 )
        v14 = v20[3];
      v22 = v14 + 1;
      v58 = v14 + 1;
      if ( v19 == 2 )
      {
        if ( v22 >= v16 + 1 )
          v22 = v16;
        v58 = v22;
      }
      if ( v17 < v21 || v19 == 2 )
        v17 = v21;
      if ( *(__int64 *)NumberToFind > 0xFFFFFFFFLL )
      {
        v23 = -1;
        v50 = -1;
        v24 = -1;
        v51 = -1;
      }
      else
      {
        v23 = NumberToFind[0];
        v50 = NumberToFind[0];
        v24 = NumberToFind[0];
        v51 = NumberToFind[0];
      }
      if ( v22 - v17 < v24 )
        v51 = v22 - v17;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v17 >= v22 )
          {
            v11 = v59;
LABEL_48:
            v34 = (_QWORD *)v54;
            goto LABEL_95;
          }
          v46 = 0;
          NtfsMapOrPinPageInBitmap(*(__int64 *)v55, (__int64)a2, v17, (signed __int64 *)v52, &BitMapHeader, &Bcb, 0);
          v25 = *(_QWORD *)v52;
          NtfsAddRecentlyDeallocated(*(__int64 *)v55, (__int64)a2, *(LONGLONG *)v52, &BitMapHeader);
          if ( v25 < v20[2] )
          {
            v39 = *((_DWORD *)v20 + 4) - v25;
            BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)v39 >> 3));
            SizeOfBitMap = BitMapHeader.SizeOfBitMap - v39;
            BitMapHeader.SizeOfBitMap -= v39;
            v25 = v20[2];
            *(_QWORD *)v52 = v25;
            v17 = v25;
            v53 = v25;
          }
          else
          {
            SizeOfBitMap = BitMapHeader.SizeOfBitMap;
          }
          if ( v25 + SizeOfBitMap > v22 )
          {
            SizeOfBitMap = v22 - v25;
            BitMapHeader.SizeOfBitMap = v22 - v25;
          }
          if ( a7 )
            goto LABEL_29;
          v40 = a2[194];
          if ( v40 > v25 )
          {
LABEL_65:
            v41 = a2[195];
            if ( v41 < v25 + SizeOfBitMap )
            {
              if ( v17 < v40 )
              {
                SizeOfBitMap = v40 - v25;
                BitMapHeader.SizeOfBitMap = v40 - v25;
                v46 = 1;
                goto LABEL_29;
              }
LABEL_73:
              BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer
                                           + ((unsigned __int64)(unsigned int)(v41 - v25) >> 3));
              SizeOfBitMap -= v41 - v25;
              BitMapHeader.SizeOfBitMap = SizeOfBitMap;
              *(_QWORD *)v52 = v41;
              v53 = v41;
              v17 = v41;
              v25 = v41;
              goto LABEL_29;
            }
            if ( v40 > v25 && v40 < v25 + SizeOfBitMap )
            {
              SizeOfBitMap = v40 - v25;
              BitMapHeader.SizeOfBitMap = v40 - v25;
              goto LABEL_29;
            }
            goto LABEL_71;
          }
          if ( a2[195] < v25 + SizeOfBitMap )
            break;
          v15 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v15 = 0LL;
            Bcb = 0LL;
          }
          v17 = (v25 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
          v53 = v17;
          v18 = v45;
        }
        if ( v40 > v25 )
          goto LABEL_65;
LABEL_71:
        v41 = a2[195];
        if ( v41 > v25 && v41 < v25 + SizeOfBitMap )
          goto LABEL_73;
LABEL_29:
        if ( v25 + SizeOfBitMap > v22 )
          BitMapHeader.SizeOfBitMap = v22 - v25;
        v27 = v17 - v25;
        if ( v17 != a5
          || !a6
          || (ClearBits = RtlFindClearBits(&BitMapHeader, 1u, v27), StartingRunIndex = ClearBits, ClearBits != v27)
          && ClearBits != -1 )
        {
          ClearBits = RtlFindClearBits(&BitMapHeader, v23, v27);
        }
        if ( ClearBits != -1 )
        {
          v29 = v25 + ClearBits;
          *(_QWORD *)v54 = v29;
          if ( v29 == a5 && a6 )
          {
            v23 = 0;
            v50 = 0;
            v30 = v58;
            while ( 1 )
            {
              NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, ClearBits, &StartingRunIndex);
              if ( !NextForwardRunClear || ClearBits != StartingRunIndex )
                break;
              v32 = NextForwardRunClear;
              if ( v23 + NextForwardRunClear >= v51 )
                v32 = v51 - v23;
              v23 += v32;
              v50 = v23;
              if ( !a7 )
              {
                v42 = *(_QWORD *)v54;
                v43 = a2[194];
                if ( *(_QWORD *)v54 < v43 && v42 + v23 >= v43 )
                {
                  v23 = v43 - v42;
                  v50 = v43 - v42;
                  break;
                }
              }
              if ( v23 == v51
                || v46
                || NextForwardRunClear + StartingRunIndex != BitMapHeader.SizeOfBitMap
                || v25 + BitMapHeader.SizeOfBitMap >= v30 )
              {
                break;
              }
              v17 = (v25 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
              v53 = v17;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              NtfsMapOrPinPageInBitmap(
                *(__int64 *)v55,
                (__int64)a2,
                (v25 + 0x8000) & 0xFFFFFFFFFFFF8000uLL,
                (signed __int64 *)v52,
                &BitMapHeader,
                &Bcb,
                0);
              v25 = *(_QWORD *)v52;
              NtfsAddRecentlyDeallocated(*(__int64 *)v55, (__int64)a2, *(LONGLONG *)v52, &BitMapHeader);
              ClearBits = 0;
              if ( v17 >= v30 )
              {
                BitMapHeader.SizeOfBitMap = 0;
                break;
              }
              if ( v25 + BitMapHeader.SizeOfBitMap > v30 )
                BitMapHeader.SizeOfBitMap = v30 - v25;
            }
          }
          v11 = v59;
          *v59 = v23;
          if ( BitMapHeader.SizeOfBitMap )
          {
            ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
            if ( ClearRuns )
              NtfsAddCachedRunMult(*(__int64 *)v55, (__int64)a2, v25, (__int64)RunArray, ClearRuns);
          }
          v18 = 1;
          v45 = 1;
          v15 = Bcb;
          v20 = v57;
          goto LABEL_48;
        }
        v35 = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
        if ( v35 )
          break;
        v15 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v15 = 0LL;
          Bcb = 0LL;
        }
        if ( v46 )
          v17 = a2[195];
        else
          v17 = (v25 + 0x8000) & 0xFFFFFFFFFFFF8000uLL;
        v53 = v17;
        v22 = v58;
        v18 = v45;
        v20 = v57;
      }
      StartingIndex = RunArray[0].StartingIndex;
      v34 = (_QWORD *)v54;
      *(_QWORD *)v54 = v25 + RunArray[0].StartingIndex;
      NumberOfBits = RunArray[0].NumberOfBits;
      v11 = v59;
      *v59 = RunArray[0].NumberOfBits;
      if ( NumberOfBits > *(__int64 *)NumberToFind )
      {
        RunArray[0].StartingIndex = NumberToFind[0] + StartingIndex;
        RunArray[0].NumberOfBits = NumberOfBits - NumberToFind[0];
        v38 = 0;
        *v11 = *(_QWORD *)NumberToFind;
      }
      else
      {
        v38 = 1;
      }
      if ( v35 > v38 )
        NtfsAddCachedRunMult(*(__int64 *)v55, (__int64)a2, v25, (__int64)&RunArray[v38], v35 - v38);
      v18 = 1;
      v45 = 1;
      v15 = Bcb;
      v20 = v57;
LABEL_95:
      if ( v15 )
      {
        CcUnpinData(v15);
        v15 = 0LL;
        Bcb = 0LL;
      }
      if ( v18 )
      {
        if ( *v34 >= a2[194] )
          return *v34 < a2[195];
        return v12;
      }
      v19 = v49;
      v14 = v61;
      a3 = v62;
LABEL_109:
      v20 = (_QWORD *)*v20;
      v16 = a5;
    }
  }
  *v11 = 0LL;
  if ( a8 )
    return (unsigned __int8)NtfsScanBitmapRange(v55[0], (int)a2, a2[194], *(__int64 *)NumberToFind, v54, (__int64)v11) != 0;
  return v12;
}
