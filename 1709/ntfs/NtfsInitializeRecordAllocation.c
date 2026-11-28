/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x1C00E75B0
 * Callers:
 *     DeleteIndexBuffer @ 0x1C00E489C (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00EA02C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01AE338 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C00098BC (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG StartingRunIndex,
        PSLIST_ENTRY *Bcb)
{
  PSLIST_ENTRY *v11; // rsi
  PSLIST_ENTRY *v12; // r12
  int v13; // ecx
  __int64 v14; // rbx
  ULONG v15; // r8d
  ULONG v16; // ebx
  __int64 result; // rax
  PSLIST_ENTRY Scb; // rax
  int v19; // r8d
  unsigned int v20; // r14d
  unsigned int v21; // edi
  unsigned int v22; // r15d
  ULONG v23; // r13d
  ULONG LastBackwardRunClear; // eax
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-58h] BYREF
  const void *v26[9]; // [rsp+60h] [rbp-48h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp+10h] BYREF
  ULONG v29; // [rsp+C8h] [rbp+20h] BYREF

  v11 = Bcb;
  v12 = Bcb + 1;
  memset(Bcb + 1, 0, 0x28uLL);
  *v11 = (PSLIST_ENTRY)a2;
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
    LOWORD(v26[0]) = 2 * *(unsigned __int8 *)(v14 + 9);
    WORD1(v26[0]) = v26[0];
    v26[1] = (const void *)(v14 + *(unsigned __int16 *)(v14 + 10));
    Scb = NtfsCreateScb(a1, *(_QWORD *)(a2 + 168), *(_DWORD *)v14, v26, 0, 0LL, (char *)&a5);
    *v12 = Scb;
    *((_DWORD *)v11 + 4) = 8 * *(_DWORD *)(v14 + 48);
    if ( !*((_QWORD *)&Scb[16].Next + 1) )
    {
      LOBYTE(v19) = 1;
      NtfsCreateInternalAttributeStream(a1, (_DWORD)Scb, v19, 0, (__int64)L"8:", 0LL);
    }
    *((_DWORD *)v11 + 5) = 0;
    v20 = *(_DWORD *)(v14 + 48);
    v21 = 0;
    v16 = 0;
    while ( 1 )
    {
      v22 = v20;
      if ( v20 > 0x1000 )
      {
        if ( !(_WORD)v21 )
          NtfsPerformPrefetch(*((PFILE_OBJECT *)&(*v12)[16].Next + 1), v21, 0x10000u);
        v22 = 4096;
      }
      v23 = 8 * v22;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapStream(a1, *v12, v21, v22, &Bcb, &BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v23);
      *((_DWORD *)v11 + 5) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v23 - 1, &v29);
      if ( LastBackwardRunClear && v29 + LastBackwardRunClear == v23 )
      {
        if ( v29 || !v16 )
        {
          v16 = LastBackwardRunClear;
          StartingRunIndex = v29 + 8 * v21;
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
      if ( v20 == v22 )
        break;
      v21 += 4096;
      v20 -= 4096;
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
