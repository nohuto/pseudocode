/*
 * XREFs of AleGetEnterpriseIdAndPolicyFlags @ 0x1C0147BD4
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01481D8 (IndicateAleSuccessAudit.c)
 *     IndicateAnalysisDropAudit @ 0x1C0148594 (IndicateAnalysisDropAudit.c)
 * Callees:
 *     GetEnterpriseContext @ 0x1C009E318 (GetEnterpriseContext.c)
 *     SrpGetEnterpriseContext @ 0x1C01AF66C (SrpGetEnterpriseContext.c)
 */

__int64 __fastcall AleGetEnterpriseIdAndPolicyFlags(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  if ( !a1 || !a2 )
    return 3221225485LL;
  v2 = *(_QWORD *)(a1 + 496) + 104LL;
  if ( *(_QWORD *)(a1 + 496) == -104LL )
    return SrpGetEnterpriseContext(a1, a2);
  v6 = 0LL;
  v5 = v2;
  v4 = 0LL;
  return GetEnterpriseContext((__int64)&v4, a2);
}
