/*
 * XREFs of sub_1800141A0 @ 0x1800141A0
 * Callers:
 *     sub_18001D85C @ 0x18001D85C (sub_18001D85C.c)
 *     sub_180048910 @ 0x180048910 (sub_180048910.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1800141A0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 56);
  result = 2147943568LL;
  if ( *(_QWORD *)(a1 + 56) )
  {
    sub_180007414((_QWORD *)(a1 + 56));
    *a2 = *v2;
    return 0LL;
  }
  return result;
}
