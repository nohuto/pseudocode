/*
 * XREFs of IndexEras @ 0x1800ADF0C
 * Callers:
 *     BuildCalEraFromReg @ 0x1800AD7C4 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndexEras(unsigned __int16 *a1)
{
  int v1; // r10d
  unsigned __int16 i; // r8
  __int64 v3; // rax
  __int16 v4; // dx
  __int64 result; // rax

  v1 = *a1;
  for ( i = 1; i < v1 + 1; result = i )
  {
    v3 = i;
    v4 = v1 - i++;
    *(_WORD *)(**(_QWORD **)&a1[4 * v3] + 2LL) = v4 + 1;
  }
  return result;
}
