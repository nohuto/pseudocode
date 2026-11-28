/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x1C00A7FC0
 * Callers:
 *     NtfsUpdateRecordAllocationContext @ 0x1C00A7E18 (NtfsUpdateRecordAllocationContext.c)
 *     DeleteIndexBuffer @ 0x1C00A82B0 (DeleteIndexBuffer.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C0142118 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C019AC54 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C019AF6C (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0007D7C (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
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
  int v10; // r15d
  char *v11; // rsi
  __int64 *v12; // r12
  int v13; // ecx
  __int64 v14; // rbx
  ULONG v15; // r8d
  ULONG v16; // ebx
  __int64 result; // rax
  __int64 Scb; // rax
  int v19; // r8d
  unsigned int v20; // r14d
  unsigned int v21; // edi
  unsigned int v22; // r15d
  ULONG v23; // r13d
  ULONG LastBackwardRunClear; // eax
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-58h] BYREF
  _WORD v26[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v27; // [rsp+68h] [rbp-40h]
  PULONG BitMapBuffer; // [rsp+B8h] [rbp+10h] BYREF
  ULONG v30; // [rsp+C8h] [rbp+20h] BYREF

  v10 = a1;
  v11 = (char *)Bcb;
  v12 = Bcb + 1;
  memset(Bcb + 1, 0, 0x28uLL);
  *(_QWORD *)v11 = a2;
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
    v26[0] = 2 * *(unsigned __int8 *)(v14 + 9);
    v26[1] = v26[0];
    v27 = v14 + *(unsigned __int16 *)(v14 + 10);
    Scb = NtfsCreateScb(v10, *(_QWORD *)(a2 + 168), *(_DWORD *)v14, (unsigned int)v26, 0, 0LL, (__int64)&a5);
    *v12 = Scb;
    *((_DWORD *)v11 + 4) = 8 * *(_DWORD *)(v14 + 48);
    if ( !*(_QWORD *)(Scb + 264) )
    {
      LOBYTE(v19) = 1;
      NtfsCreateInternalAttributeStream(v10, Scb, v19, 0, (__int64)L"8:", 0LL);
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
          NtfsPerformPrefetch(*(PFILE_OBJECT *)(*v12 + 264), v21, 0x10000u);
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
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v23 - 1, &v30);
      if ( LastBackwardRunClear && v30 + LastBackwardRunClear == v23 )
      {
        if ( v30 || !v16 )
        {
          v16 = LastBackwardRunClear;
          StartingRunIndex = v30 + 8 * v21;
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
