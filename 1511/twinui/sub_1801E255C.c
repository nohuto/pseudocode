/*
 * XREFs of sub_1801E255C @ 0x1801E255C
 * Callers:
 *     sub_18017363E @ 0x18017363E (sub_18017363E.c)
 *     sub_1801737B8 @ 0x1801737B8 (sub_1801737B8.c)
 *     sub_1801737E4 @ 0x1801737E4 (sub_1801737E4.c)
 *     sub_18017523F @ 0x18017523F (sub_18017523F.c)
 *     sub_18028AAE7 @ 0x18028AAE7 (sub_18028AAE7.c)
 *     sub_18028AB37 @ 0x18028AB37 (sub_18028AB37.c)
 *     sub_1803D59EC @ 0x1803D59EC (sub_1803D59EC.c)
 *     sub_1803D5A84 @ 0x1803D5A84 (sub_1803D5A84.c)
 *     sub_1803D5AFC @ 0x1803D5AFC (sub_1803D5AFC.c)
 *     sub_1803DAB60 @ 0x1803DAB60 (sub_1803DAB60.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E255C(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
