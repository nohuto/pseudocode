/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1C0192E5C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsFsdCreate @ 0x1C00CA1E0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v5; // edi
  int v8; // eax

  v4 = 0;
  v5 = a4;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 || *(_QWORD *)(a2 + 152) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)a4 )
      NtfsStatusTraceAndDebugInternal(a1, a4, 675761);
    LOBYTE(a4) = 1;
    LOBYTE(v4) = v5 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v5, a4, v4);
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
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( (_DWORD)a4 )
          NtfsStatusTraceAndDebugInternal(a1, a4, 675784);
      }
      LOBYTE(a4) = a3 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a3, v5, a4, v5 >= 0);
    }
  }
}
