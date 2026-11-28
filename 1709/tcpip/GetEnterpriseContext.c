/*
 * XREFs of GetEnterpriseContext @ 0x1C009E318
 * Callers:
 *     IndicateDropAudit @ 0x1C007BA60 (IndicateDropAudit.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C0147BD4 (AleGetEnterpriseIdAndPolicyFlags.c)
 *     SrpGetEnterpriseContext @ 0x1C01AF66C (SrpGetEnterpriseContext.c)
 * Callees:
 *     SrpCreateEnterpriseContext @ 0x1C009E3DC (SrpCreateEnterpriseContext.c)
 *     QueryEnterpriseIds @ 0x1C009E56C (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C009E5F0 (QueryFlags.c)
 */

__int64 __fastcall GetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  void *v2; // rbx
  int Flags; // edi
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+38h] BYREF
  void *v12; // [rsp+80h] [rbp+40h] BYREF
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF

  v8 = 0LL;
  v2 = 0LL;
  v11 = 0;
  P = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  *a2 = 0LL;
  Flags = QueryFlags(a1, &v8, 0LL);
  if ( Flags >= 0 )
  {
    Flags = QueryFlags(a1, 0LL, v10);
    if ( Flags >= 0 )
    {
      Flags = QueryEnterpriseIds(a1, &v11, &P, &v13);
      if ( Flags >= 0 )
      {
        v6 = SrpCreateEnterpriseContext(v8, v11, v13, &v12);
        v2 = v12;
        Flags = v6;
        if ( v6 >= 0 )
          *a2 = v12;
      }
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( Flags < 0 )
      {
        if ( v2 )
          ExFreePoolWithTag(v2, 0);
      }
    }
  }
  return (unsigned int)Flags;
}
