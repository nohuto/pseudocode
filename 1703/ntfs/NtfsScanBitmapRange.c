/*
 * XREFs of NtfsScanBitmapRange @ 0x1C019C708
 * Callers:
 *     NtfsFindFreeBitmapRun @ 0x1C019B67C (NtfsFindFreeBitmapRun.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00A87C0 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C00A8DF0 (NtfsAddCachedRunMult.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00D91D4 (NtfsAddRecentlyDeallocated.c)
 */

char __fastcall NtfsScanBitmapRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  signed __int64 v7; // r14
  char v11; // r12
  unsigned __int16 v12; // si
  LONGLONG v13; // rbx
  ULONG SizeOfBitMap; // ecx
  unsigned __int64 v15; // rax
  ULONG ClearRuns; // ecx
  ULONG StartingIndex; // edx
  __int64 NumberOfBits; // r8
  PVOID Bcb; // [rsp+40h] [rbp-F8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-F0h] BYREF
  int v22[2]; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-D8h]
  _QWORD *v24; // [rsp+68h] [rbp-D0h]
  _RTL_BITMAP_RUN RunArray[16]; // [rsp+70h] [rbp-C8h] BYREF

  v7 = a4;
  v23 = a6;
  v24 = a7;
  v11 = 0;
  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  if ( a4 > *(_QWORD *)(a2 + 5472) )
    v7 = *(_QWORD *)(a2 + 5472);
  if ( v7 > *(_QWORD *)(a2 + 288) )
    v7 = *(_QWORD *)(a2 + 288);
  v12 = 1;
  while ( a3 < v7 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(a1, a2, a3, (signed __int64 *)v22, &BitMapHeader, (__int64)&Bcb, 0);
    v13 = *(_QWORD *)v22;
    NtfsAddRecentlyDeallocated(a1, a2, *(LONGLONG *)v22, &BitMapHeader);
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    if ( v13 + BitMapHeader.SizeOfBitMap > v7 )
    {
      SizeOfBitMap = v7 - v13;
      BitMapHeader.SizeOfBitMap = v7 - v13;
    }
    if ( v13 != a3 )
    {
      v15 = (unsigned int)(a3 - v13);
      BitMapHeader.SizeOfBitMap = SizeOfBitMap - v15;
      BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + (v15 >> 3));
      v13 = a3;
      *(_QWORD *)v22 = a3;
    }
    ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x10u, 1u);
    if ( ClearRuns )
    {
      StartingIndex = RunArray[0].StartingIndex;
      *v23 = v13 + RunArray[0].StartingIndex;
      NumberOfBits = RunArray[0].NumberOfBits;
      *v24 = RunArray[0].NumberOfBits;
      v11 = 1;
      if ( NumberOfBits > a5 )
      {
        RunArray[0].StartingIndex = a5 + StartingIndex;
        RunArray[0].NumberOfBits = NumberOfBits - a5;
        v12 = 0;
      }
      if ( ClearRuns > v12 )
        NtfsAddCachedRunMult(a1, a2, v13, (__int64)&RunArray[v12], ClearRuns - v12);
      break;
    }
    a3 = v13 + BitMapHeader.SizeOfBitMap;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v11;
}
