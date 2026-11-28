/*
 * XREFs of sub_18028AB90 @ 0x18028AB90
 * Callers:
 *     sub_18028AB47 @ 0x18028AB47 (sub_18028AB47.c)
 *     sub_18028AB53 @ 0x18028AB53 (sub_18028AB53.c)
 * Callees:
 *     sub_18028BFE4 @ 0x18028BFE4 (sub_18028BFE4.c)
 */

void __fastcall sub_18028AB90(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  sub_18028BFE4(a1);
  operator delete(*(void **)a1);
}
