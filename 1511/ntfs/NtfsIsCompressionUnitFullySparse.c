/*
 * XREFs of NtfsIsCompressionUnitFullySparse @ 0x1C00010C8
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000387C (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroData @ 0x1C0103E54 (NtfsZeroData.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsIsCompressionUnitFullySparse(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  signed __int64 v5; // rdi
  unsigned __int64 v6; // r14
  char v7; // al
  char v8; // bl
  signed __int64 v9; // rcx
  int v11; // r9d
  signed __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  char v13; // [rsp+60h] [rbp+18h] BYREF

  v5 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 472LL);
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
        NtfsAttachCorruption_BadFRS(a1, 2, 789631, v11, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1A7000C0C7FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 789631LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 789631LL);
        JUMPOUT(0x1C002CABCLL);
      }
    }
    while ( !v7 );
    if ( !v7 && v9 >= v5 )
      return 1;
  }
  return v8;
}
