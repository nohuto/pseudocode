/*
 * XREFs of sub_1805CFC6C @ 0x1805CFC6C
 * Callers:
 *     sub_1805CFB74 @ 0x1805CFB74 (sub_1805CFB74.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1805CF380 @ 0x1805CF380 (sub_1805CF380.c)
 *     sub_1805D01CC @ 0x1805D01CC (sub_1805D01CC.c)
 *     sub_1805D0A38 @ 0x1805D0A38 (sub_1805D0A38.c)
 */

_WORD *__fastcall sub_1805CFC6C(__int64 a1, int a2)
{
  PVOID *v4; // rcx
  __int64 v5; // rdx
  _WORD *result; // rax

  v4 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x1Du, (__int64)&stru_1806DCAB0, a2);
    v4 = (PVOID *)RequestContext;
  }
  v5 = 0LL;
  result = *(_WORD **)(a1 + 768);
  if ( result && *result )
  {
    if ( a2 < 0 )
    {
      if ( v4 != &RequestContext && (*((_BYTE *)v4 + 108) & 2) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        sub_1801F0E00((__int64)v4[12], 0x1Fu, (__int64)&stru_1806DCAB0, *(const wchar_t **)(a1 + 768));
      sub_1805CF380(a1, *(_QWORD *)(a1 + 768), 0LL, 1, 0x255Cu);
      sub_180049F70(a1 + 768);
      return (_WORD *)sub_1805D01CC(a1);
    }
    else
    {
      if ( v4 != &RequestContext && (*((_BYTE *)v4 + 108) & 2) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        sub_1801F0E00((__int64)v4[12], 0x1Eu, (__int64)&stru_1806DCAB0, *(const wchar_t **)(a1 + 768));
      return (_WORD *)sub_1805D0A38(a1, v5);
    }
  }
  return result;
}
