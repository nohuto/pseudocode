/*
 * XREFs of NtfsIsCompressionUnitFullySparse @ 0x1C001CF68
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsIsCompressionUnitFullySparse(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  signed __int64 v5; // rdi
  LONGLONG v6; // r14
  char v7; // al
  char v8; // bl
  __int64 v9; // rcx
  int v11; // r9d
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  LONGLONG v13; // [rsp+60h] [rbp+18h] BYREF

  v5 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 480LL);
  v6 = -(int)v5 & a3;
  v7 = NtfsLookupAllocation(a1, a2, v6, &v13, &v12);
  v8 = 0;
  if ( !v7 )
  {
    v9 = v12;
    do
    {
      if ( v9 >= v5 )
        break;
      v6 += v9;
      v5 -= v9;
      v7 = NtfsLookupAllocation(a1, a2, v6, &v13, &v12);
      v9 = v12;
      if ( !v12 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 789648, v11, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1A7000C0C90LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 789648LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 789648LL);
        JUMPOUT(0x1C0033CB2LL);
      }
    }
    while ( !v7 );
    if ( !v7 && v9 >= v5 )
      return 1;
  }
  return v8;
}
