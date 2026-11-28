/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1C01A94D4
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, _IRP *a3, __int64 a4)
{
  int v4; // edi
  int v7; // eax
  _IRP *v8; // rdx
  BOOL v9; // eax

  v4 = a4;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 || *(_QWORD *)(a2 + 152) )
  {
    if ( NtfsStatusDebugFlags && (_DWORD)a4 )
      NtfsStatusTraceAndDebugInternal(a1, a4, 676640LL);
    LOBYTE(a4) = 1;
    v9 = v4 >= 0;
    v8 = 0LL;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 12);
    if ( (v7 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 12) = v7 | 2;
      return;
    }
    if ( NtfsStatusDebugFlags )
    {
      if ( (_DWORD)a4 )
        NtfsStatusTraceAndDebugInternal(a1, a4, 676663LL);
    }
    v8 = a3;
    v9 = v4 >= 0;
    LOBYTE(a4) = a3 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(a1, v8, v4, a4, v9);
}
