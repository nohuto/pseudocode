/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1C018A6B0
 * Callers:
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, _IRP *a3, signed __int32 a4)
{
  int v4; // ebx
  int v8; // eax

  v4 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 || *(_QWORD *)(a2 + 152) )
  {
    if ( NtfsStatusDebugFlags && a4 )
      NtfsStatusTraceAndDebugInternal(a1, a4, 676646LL);
    LOBYTE(v4) = a4 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, a4, 1u, v4);
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 12);
    if ( (v8 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 12) = v8 | 2;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        if ( a4 )
          NtfsStatusTraceAndDebugInternal(a1, a4, 676669LL);
      }
      NtfsExtendedCompleteRequestInternal(a1, a3, a4, a3 != 0LL, a4 >= 0);
    }
  }
}
