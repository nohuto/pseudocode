/*
 * XREFs of sub_1804BDD88 @ 0x1804BDD88
 * Callers:
 *     sub_1804BD8C0 @ 0x1804BD8C0 (sub_1804BD8C0.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180576254 @ 0x180576254 (sub_180576254.c)
 */

__int64 __fastcall sub_1804BDD88(__int64 a1, __int64 a2)
{
  int v2; // ebx

  v2 = sub_180576254(a2, a1 + 8);
  if ( v2 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x10u, (__int64)&unk_1806D1CB8, v2);
  }
  return (unsigned int)v2;
}
