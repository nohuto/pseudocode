/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x1C0110F48
 * Callers:
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     DeleteIndexBuffer @ 0x1C010F334 (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0110D24 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C01482A0 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C017AF3C (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0006978 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG StartingRunIndex,
        __int64 *Bcb)
{
  __int64 *v11; // rsi
  __int64 *v12; // r12
  int v13; // ecx
  __int64 v14; // rbx
  ULONG v15; // r8d
  ULONG v16; // ebx
  __int64 result; // rax
  PSLIST_ENTRY Scb; // rax
  unsigned int v19; // r14d
  unsigned int v20; // edi
  ULONG v21; // r15d
  ULONG v22; // r13d
  ULONG LastBackwardRunClear; // eax
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-58h] BYREF
  const void *v25[9]; // [rsp+60h] [rbp-48h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp+10h] BYREF
  ULONG v28; // [rsp+C8h] [rbp+20h] BYREF

  v11 = Bcb;
  v12 = Bcb + 1;
  memset(Bcb + 1, 0, 0x28uLL);
  *v11 = a2;
  *((_DWORD *)v11 + 7) = a4;
  *((_DWORD *)v11 + 8) = a5;
  *((_DWORD *)v11 + 9) = StartingRunIndex;
  *((_DWORD *)v11 + 11) = -1;
  v13 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL) )
    v13 = 16;
  *((_DWORD *)v11 + 10) = v13;
  v14 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    Bcb = 0LL;
    LOWORD(v25[0]) = 2 * *(unsigned __int8 *)(v14 + 9);
    WORD1(v25[0]) = v25[0];
    v25[1] = (const void *)(v14 + *(unsigned __int16 *)(v14 + 10));
    Scb = NtfsCreateScb(a1, *(_QWORD *)(a2 + 168), *(_DWORD *)v14, v25, 0, 0LL, (char *)&a5);
    *v12 = (__int64)Scb;
    *((_DWORD *)v11 + 4) = 8 * *(_DWORD *)(v14 + 48);
    if ( !*((_QWORD *)&Scb[16].Next + 1) )
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 1, 0, (__int64)L"8:", 0LL);
    *((_DWORD *)v11 + 5) = 0;
    v19 = *(_DWORD *)(v14 + 48);
    v20 = 0;
    v16 = 0;
    while ( 1 )
    {
      v21 = v19;
      if ( v19 > 0x1000 )
      {
        if ( !(_WORD)v20 )
          NtfsPerformPrefetch(*(PFILE_OBJECT *)(*v12 + 264), v20, 0x10000u);
        v21 = 4096;
      }
      v22 = 8 * v21;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapStream(a1, *v12, (LARGE_INTEGER)v20, v21, (PVOID *)&Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v22);
      *((_DWORD *)v11 + 5) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v22 - 1, &v28);
      if ( LastBackwardRunClear && v28 + LastBackwardRunClear == v22 )
      {
        if ( v28 || !v16 )
        {
          v16 = LastBackwardRunClear;
          StartingRunIndex = v28 + 8 * v20;
        }
        else
        {
          v16 += LastBackwardRunClear;
        }
      }
      else
      {
        v16 = 0;
      }
      if ( v19 == v21 )
        break;
      v20 += 4096;
      v19 -= 4096;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    *v12 = 0LL;
    v15 = 8 * *(_DWORD *)(v14 + 16);
    *((_DWORD *)v11 + 4) = v15;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v14 + *(unsigned __int16 *)(v14 + 20)), v15);
    *((_DWORD *)v11 + 5) = RtlNumberOfClearBits(&BitMapHeader);
    v16 = RtlFindLastBackwardRunClear(&BitMapHeader, *((_DWORD *)v11 + 4) - 1, &StartingRunIndex);
  }
  if ( v16 && StartingRunIndex + v16 == *((_DWORD *)v11 + 4) )
    result = StartingRunIndex - 1;
  else
    result = (unsigned int)(*((_DWORD *)v11 + 4) - 1);
  *((_DWORD *)v11 + 6) = result;
  return result;
}
