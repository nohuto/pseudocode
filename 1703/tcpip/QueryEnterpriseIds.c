/*
 * XREFs of QueryEnterpriseIds @ 0x1C005F04C
 * Callers:
 *     GetEnterpriseContext @ 0x1C005EDF8 (GetEnterpriseContext.c)
 * Callees:
 *     GetPointersOfAttributesValues @ 0x1C005F1C0 (GetPointersOfAttributesValues.c)
 *     QueryAttributes @ 0x1C005F25C (QueryAttributes.c)
 */

__int64 __fastcall QueryEnterpriseIds(__int64 a1, _DWORD *a2, _QWORD *a3, _QWORD *a4)
{
  int v5; // r14d
  int v7; // edi
  PVOID v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-18h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  *a3 = 0LL;
  v5 = (int)a2;
  P = 0LL;
  *a4 = 0LL;
  v7 = QueryAttributes(a1, 2LL, &P);
  if ( v7 < 0 )
  {
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    v10 = (__int64)a4;
    v8 = P;
    GetPointersOfAttributesValues((_DWORD)P, 0, 0, v5, v10);
    *a3 = v8;
  }
  return (unsigned int)v7;
}
