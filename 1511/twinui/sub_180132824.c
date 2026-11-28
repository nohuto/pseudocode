/*
 * XREFs of sub_180132824 @ 0x180132824
 * Callers:
 *     sub_180042888 @ 0x180042888 (sub_180042888.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800EFD80 @ 0x1800EFD80 (sub_1800EFD80.c)
 * Callees:
 *     sub_18004285C @ 0x18004285C (sub_18004285C.c)
 *     sub_1801E1258 @ 0x1801E1258 (sub_1801E1258.c)
 */

void __fastcall sub_180132824(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(v2 + 24) = 0LL;
    if ( a1[1] == v2 )
      a1[1] = 0LL;
    do
    {
      sub_18004285C((char *)v2);
      v2 = sub_1801E1258(a1);
    }
    while ( v2 );
  }
}
