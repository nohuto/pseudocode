/*
 * XREFs of sub_1804BB1AC @ 0x1804BB1AC
 * Callers:
 *     sub_1804B9A44 @ 0x1804B9A44 (sub_1804B9A44.c)
 *     sub_1804BB1E0 @ 0x1804BB1E0 (sub_1804BB1E0.c)
 *     sub_1804BB390 @ 0x1804BB390 (sub_1804BB390.c)
 *     sub_1804BED8C @ 0x1804BED8C (sub_1804BED8C.c)
 * Callees:
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 */

_BOOL8 __fastcall sub_1804BB1AC(__int64 a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = sub_18020C420(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
