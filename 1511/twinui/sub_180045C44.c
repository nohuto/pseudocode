/*
 * XREFs of sub_180045C44 @ 0x180045C44
 * Callers:
 *     sub_18001401C @ 0x18001401C (sub_18001401C.c)
 *     sub_180014450 @ 0x180014450 (sub_180014450.c)
 *     sub_1801E26D8 @ 0x1801E26D8 (sub_1801E26D8.c)
 * Callees:
 *     sub_180045CA0 @ 0x180045CA0 (sub_180045CA0.c)
 */

void __fastcall sub_180045C44(__int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      sub_180045CA0(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
