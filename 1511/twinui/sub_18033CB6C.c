/*
 * XREFs of sub_18033CB6C @ 0x18033CB6C
 * Callers:
 *     sub_180310BC0 @ 0x180310BC0 (sub_180310BC0.c)
 *     sub_18031F224 @ 0x18031F224 (sub_18031F224.c)
 * Callees:
 *     sub_180339F74 @ 0x180339F74 (sub_180339F74.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 */

__int64 __fastcall sub_18033CB6C(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( *(_DWORD *)(a1 + 96) != a2 )
  {
    *(_DWORD *)(a1 + 96) = a2;
    v2 = sub_180339F74(*(_QWORD *)(a1 + 16), a2);
    if ( *(int *)(a1 + 96) > 0 )
      sub_18033CC14(a1, 0LL);
  }
  return v2;
}
