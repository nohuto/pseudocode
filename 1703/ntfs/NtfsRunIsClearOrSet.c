/*
 * XREFs of NtfsRunIsClearOrSet @ 0x1C00D9754
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00D9590 (NtfsPreAllocateClusters.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01DD328 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01DD8A8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00D91D4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapStream @ 0x1C00D9A00 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int32 a5, _QWORD *a6)
{
  __int64 v9; // r10
  PVOID v10; // r8
  unsigned int v11; // ebx
  BOOLEAN (__stdcall *v12)(PRTL_BITMAP, ULONG, ULONG); // rax
  char v13; // r14
  ULONG (__stdcall *v14)(PRTL_BITMAP, ULONG, ULONG); // rax
  LONGLONG v15; // rdi
  ULONG v16; // r13d
  __int64 v17; // r13
  _QWORD *v18; // rbx
  PULONG BitMapBuffer; // [rsp+30h] [rbp-68h] BYREF
  __int64 v21; // [rsp+38h] [rbp-60h]
  ULONG (__stdcall *v22)(PRTL_BITMAP, ULONG, ULONG); // [rsp+40h] [rbp-58h]
  __int64 v23; // [rsp+48h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN (__stdcall *v27)(PRTL_BITMAP, ULONG, ULONG); // [rsp+B0h] [rbp+18h]
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v9 = a1;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  v11 = 0;
  v12 = RtlAreBitsClear;
  v13 = a5;
  if ( (_BYTE)a5 )
    v12 = RtlAreBitsSet;
  v27 = v12;
  v14 = RtlFindSetBits;
  if ( (_BYTE)a5 )
    v14 = RtlFindClearBits;
  v22 = v14;
  if ( a3 > 8LL * *(_QWORD *)(*(_QWORD *)(a2 + 72) + 40LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 273665LL);
    return 3221225485LL;
  }
  else
  {
    while ( a4 > 0 )
    {
      v15 = a3 & 0xFFFFFFFFFFFF8000uLL;
      if ( (__int64)(*(_QWORD *)(a2 + 288) - (a3 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
        v16 = *(_DWORD *)(a2 + 288) - v15;
      else
        v16 = 0x8000;
      NtfsMapStream(v9, *(_QWORD *)(a2 + 72), v15 >> 3, (v16 + 7) >> 3, &Bcb, &BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v16);
      v23 = a3 - v15;
      v17 = BitMapHeader.SizeOfBitMap - (a3 - v15);
      v21 = v17;
      if ( v17 > a4 )
        v17 = a4;
      v21 = v17;
      if ( !(unsigned __int8)_guard_dispatch_icall_fptr() )
      {
        v18 = a6;
        if ( a6 )
          *v18 = v15 + (unsigned int)_guard_dispatch_icall_fptr();
        a5 = v13 != 0 ? -1073741779 : -1073741791;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, a5, 273714LL);
        v11 = v13 != 0 ? -1073741779 : -1073741791;
        goto LABEL_21;
      }
      if ( NtfsAddRecentlyDeallocated(a1, a2, v15, &BitMapHeader) && !(unsigned __int8)_guard_dispatch_icall_fptr() )
      {
        v11 = -1073741267;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 273735LL);
LABEL_21:
        v10 = Bcb;
        break;
      }
      v10 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v10 = 0LL;
        Bcb = 0LL;
      }
      a4 -= v17;
      v28 = a4;
      a3 = v15 + BitMapHeader.SizeOfBitMap;
      v9 = a1;
    }
    if ( v10 )
      CcUnpinData(v10);
    return v11;
  }
}
