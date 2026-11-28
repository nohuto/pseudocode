/*
 * XREFs of sub_18057270C @ 0x18057270C
 * Callers:
 *     sub_18057265C @ 0x18057265C (sub_18057265C.c)
 *     sub_18057595C @ 0x18057595C (sub_18057595C.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall sub_18057270C(_QWORD *a1, __int64 a2, _OWORD *a3)
{
  _OWORD *result; // rax
  __int64 v4; // rcx
  __int128 v5; // xmm1

  result = (_OWORD *)(*a1 + 528 * a2);
  if ( result )
  {
    v4 = 4LL;
    do
    {
      *result = *a3;
      result[1] = a3[1];
      result[2] = a3[2];
      result[3] = a3[3];
      result[4] = a3[4];
      result[5] = a3[5];
      result[6] = a3[6];
      result += 8;
      v5 = a3[7];
      a3 += 8;
      *(result - 1) = v5;
      --v4;
    }
    while ( v4 );
    *result = *a3;
  }
  return result;
}
