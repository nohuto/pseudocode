/*
 * XREFs of GetEnterpriseContext @ 0x1C007AB48
 * Callers:
 *     IndicateDropAudit @ 0x1C00346F8 (IndicateDropAudit.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C013F61C (AleGetEnterpriseIdAndPolicyFlags.c)
 *     SrpGetEnterpriseContext @ 0x1C019517C (SrpGetEnterpriseContext.c)
 * Callees:
 *     SrpCreateEnterpriseContext @ 0x1C007ABF4 (SrpCreateEnterpriseContext.c)
 *     QueryFlags @ 0x1C007AD40 (QueryFlags.c)
 *     QueryEnterpriseIds @ 0x1C007ADE4 (QueryEnterpriseIds.c)
 *     SrpDeleteEnterpriseContext @ 0x1C007BAE8 (SrpDeleteEnterpriseContext.c)
 */

__int64 __fastcall GetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  int v5; // edi
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  PVOID P; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+38h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v8 = 0LL;
  v2 = 0LL;
  v10 = 0;
  P = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  *a2 = 0LL;
  v5 = QueryFlags(a1, &v8);
  if ( v5 < 0 )
    goto LABEL_10;
  v5 = QueryEnterpriseIds(a1, &v10, &P, &v12);
  if ( v5 >= 0 )
  {
    v6 = SrpCreateEnterpriseContext(v8, v10, v12, &v11);
    v2 = v11;
    v5 = v6;
    if ( v6 >= 0 )
      *a2 = v11;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v5 < 0 )
LABEL_10:
    SrpDeleteEnterpriseContext(v2);
  return (unsigned int)v5;
}
