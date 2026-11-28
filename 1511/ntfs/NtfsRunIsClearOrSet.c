/*
 * XREFs of NtfsRunIsClearOrSet @ 0x1C00AF510
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00AF358 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01C1A30 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01C1FB8 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00B1934 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0101870 (NtfsAddRecentlyDeallocated.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, NTSTATUS a5, _QWORD *a6)
{
  int v8; // r10d
  PVOID v9; // r8
  unsigned int v10; // ebx
  char v11; // si
  ULONG (__stdcall *v12)(PRTL_BITMAP, ULONG, ULONG); // rax
  __int64 v13; // r12
  __int64 v14; // r15
  _QWORD *v15; // rbx
  int v17[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v18; // [rsp+48h] [rbp-60h]
  ULONG (__stdcall *v19)(PRTL_BITMAP, ULONG, ULONG); // [rsp+50h] [rbp-58h]
  __int64 v20; // [rsp+58h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-48h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+10h]
  PVOID Bcb; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+20h]

  v23 = a2;
  v8 = a1;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = 0;
  v11 = a5;
  v12 = RtlFindSetBits;
  if ( (_BYTE)a5 )
    v12 = RtlFindClearBits;
  v19 = v12;
  if ( a3 > 8LL * *(_QWORD *)(*(_QWORD *)(a2 + 72) + 40LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 273620);
    return 3221225485LL;
  }
  else
  {
    while ( a4 > 0 )
    {
      NtfsMapOrPinPageInBitmap(v8, a2, a3, (int)v17, &BitMapHeader, (__int64)&Bcb, 0);
      v13 = *(_QWORD *)v17;
      v20 = a3 - *(_QWORD *)v17;
      v14 = BitMapHeader.SizeOfBitMap - (a3 - *(_QWORD *)v17);
      v18 = v14;
      if ( v14 > a4 )
        v14 = a4;
      v18 = v14;
      if ( !(unsigned __int8)_guard_dispatch_icall_fptr() )
      {
        v15 = a6;
        if ( a6 )
          *v15 = v13 + (unsigned int)_guard_dispatch_icall_fptr();
        a5 = v11 != 0 ? -1073741779 : -1073741791;
        if ( (_BYTE)NtfsStatusDebugFlags && a5 )
          NtfsStatusTraceAndDebugInternal(0LL, a5, 273669);
        v10 = v11 != 0 ? -1073741779 : -1073741791;
LABEL_12:
        v9 = Bcb;
        break;
      }
      if ( (unsigned __int8)NtfsAddRecentlyDeallocated(a1, v23, v13, &BitMapHeader)
        && !(unsigned __int8)_guard_dispatch_icall_fptr() )
      {
        v10 = -1073741738;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 273689);
        goto LABEL_12;
      }
      v9 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v9 = 0LL;
        Bcb = 0LL;
      }
      a4 -= v14;
      v25 = a4;
      a3 = v13 + BitMapHeader.SizeOfBitMap;
      LODWORD(a2) = v23;
      v8 = a1;
    }
    if ( v9 )
      CcUnpinData(v9);
    return v10;
  }
}
