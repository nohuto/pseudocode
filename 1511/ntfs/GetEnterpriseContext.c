/*
 * XREFs of GetEnterpriseContext @ 0x1C0016D4C
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C0016CA4 (SrpGetEnterpriseContext.c)
 * Callees:
 *     SrpDeleteEnterpriseId @ 0x1C0016D34 (SrpDeleteEnterpriseId.c)
 *     GetPointersOfAttributesValues @ 0x1C0016F28 (GetPointersOfAttributesValues.c)
 *     QueryFlags @ 0x1C0016FBC (QueryFlags.c)
 *     QueryAttributes @ 0x1C001709C (QueryAttributes.c)
 *     SrpCreateEnterpriseContext @ 0x1C00171FC (SrpCreateEnterpriseContext.c)
 */

__int64 __fastcall GetEnterpriseContext(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r13
  void *v5; // rdi
  int v6; // ebx
  unsigned int v7; // r12d
  PVOID v8; // r14
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+48h] BYREF
  PVOID P; // [rsp+90h] [rbp+50h] BYREF
  void *v15; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  v5 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  *a2 = 0LL;
  v6 = QueryFlags(a1, &v12);
  if ( v6 < 0 )
    goto LABEL_15;
  P = 0LL;
  v13 = 0;
  v11 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v6 = QueryAttributes(a1, 2LL, &P);
  if ( v6 < 0 )
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    v8 = P;
    GetPointersOfAttributesValues((_DWORD)P, 0, 0, (unsigned int)&v13, (__int64)&v11);
    v7 = v13;
    v2 = v11;
  }
  if ( v6 >= 0 )
  {
    v9 = SrpCreateEnterpriseContext(v12, v7, v2, &v15);
    v5 = v15;
    v6 = v9;
    if ( v9 >= 0 )
      *a2 = v15;
  }
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( v6 < 0 )
LABEL_15:
    SrpDeleteEnterpriseId(v5);
  return (unsigned int)v6;
}
