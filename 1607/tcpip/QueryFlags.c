/*
 * XREFs of QueryFlags @ 0x1C007AD40
 * Callers:
 *     GetEnterpriseContext @ 0x1C007AB48 (GetEnterpriseContext.c)
 * Callees:
 *     GetPointersOfAttributesValues @ 0x1C007AE60 (GetPointersOfAttributesValues.c)
 *     QueryAttributes @ 0x1C007AEE8 (QueryAttributes.c)
 */

__int64 __fastcall QueryFlags(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edi
  int v4; // ebp
  _QWORD *v6; // [rsp+58h] [rbp+10h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF
  char v8; // [rsp+68h] [rbp+20h] BYREF

  P = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  v4 = QueryAttributes(a1, v3, &P);
  if ( v4 >= 0 )
  {
    GetPointersOfAttributesValues(
      (_DWORD)P,
      (unsigned __int64)&v8 & -(__int64)((v3 & 8) != 0),
      (unsigned __int64)&v6 & -(__int64)((v3 & 1) != 0),
      0,
      0LL);
    if ( a2 )
    {
      if ( v6 )
        *a2 = *v6;
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v4;
}
