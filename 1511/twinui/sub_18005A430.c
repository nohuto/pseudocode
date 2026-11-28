/*
 * XREFs of sub_18005A430 @ 0x18005A430
 * Callers:
 *     sub_1800594FC @ 0x1800594FC (sub_1800594FC.c)
 *     sub_18005976C @ 0x18005976C (sub_18005976C.c)
 *     sub_18005A9F4 @ 0x18005A9F4 (sub_18005A9F4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18005A430(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rdi

  v2 = 0;
  v3 = (_QWORD *)(a1 + 32);
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    sub_180007414(v3);
    *a2 = *v3;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
