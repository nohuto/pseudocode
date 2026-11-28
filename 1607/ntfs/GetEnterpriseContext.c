/*
 * XREFs of GetEnterpriseContext @ 0x1C000F158
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C000F104 (SrpGetEnterpriseContext.c)
 *     SrpGetEnterpriseContextToken @ 0x1C0051F50 (SrpGetEnterpriseContextToken.c)
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C000F0EC (SrpDeleteEnterpriseId.c)
 *     SrpCreateEnterpriseContext @ 0x1C000F20C (SrpCreateEnterpriseContext.c)
 *     QueryFlags @ 0x1C000F308 (QueryFlags.c)
 *     QueryEnterpriseIds @ 0x1C000F3F0 (QueryEnterpriseIds.c)
 */

__int64 __fastcall GetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  void *v2; // rbx
  int v5; // edi
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  PVOID P; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+38h] BYREF
  void *v11; // [rsp+70h] [rbp+40h] BYREF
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
  v5 = QueryFlags(a1, &v8, 0LL);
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
    SrpDeleteEnterpriseId(v2);
  return (unsigned int)v5;
}
