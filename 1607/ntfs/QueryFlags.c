/*
 * XREFs of QueryFlags @ 0x1C000F308
 * Callers:
 *     GetEnterpriseContext @ 0x1C000F158 (GetEnterpriseContext.c)
 *     SrpGetEvaluationFlags @ 0x1C0051F88 (SrpGetEvaluationFlags.c)
 * Callees:
 *     GetPointersOfAttributesValues @ 0x1C000F46C (GetPointersOfAttributesValues.c)
 *     QueryAttributes @ 0x1C000F500 (QueryAttributes.c)
 */

__int64 __fastcall QueryFlags(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // esi
  int v6; // r14d
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  _QWORD *v9; // [rsp+60h] [rbp+18h] BYREF
  _QWORD *v10; // [rsp+68h] [rbp+20h] BYREF

  P = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = (a3 != 0LL ? 8 : 0) | (a2 != 0LL);
  v6 = QueryAttributes(a1, v5, &P);
  if ( v6 >= 0 )
  {
    GetPointersOfAttributesValues(
      (_DWORD)P,
      (unsigned __int64)&v10 & -(__int64)((v5 & 8) != 0),
      (unsigned __int64)&v9 & -(__int64)((v5 & 1) != 0),
      0,
      0LL);
    if ( a2 && v9 )
      *a2 = *v9;
    if ( a3 && v10 )
      *a3 = *v10;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v6;
}
