/*
 * XREFs of sub_1804BED8C @ 0x1804BED8C
 * Callers:
 *     sub_1804B9A44 @ 0x1804B9A44 (sub_1804B9A44.c)
 *     sub_1804BB1E0 @ 0x1804BB1E0 (sub_1804BB1E0.c)
 *     sub_1804BB390 @ 0x1804BB390 (sub_1804BB390.c)
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 * Callees:
 *     sub_1804BD7B8 @ 0x1804BD7B8 (sub_1804BD7B8.c)
 */

_BOOL8 __fastcall sub_1804BED8C(_QWORD *a1)
{
  unsigned __int64 v1; // rsi
  unsigned __int64 i; // rbx
  _QWORD *v4; // rcx

  v1 = a1[1];
  for ( i = 0LL; i < v1; ++i )
  {
    v4 = *(_QWORD **)(*a1 + 8 * i);
    if ( v4 )
      sub_1804BD7B8(v4);
  }
  return sub_1804BB1AC((__int64)a1);
}
