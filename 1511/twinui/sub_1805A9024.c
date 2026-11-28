/*
 * XREFs of sub_1805A9024 @ 0x1805A9024
 * Callers:
 *     sub_1805A90A8 @ 0x1805A90A8 (sub_1805A90A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_1805A8F90 @ 0x1805A8F90 (sub_1805A8F90.c)
 */

__int64 __fastcall sub_1805A9024(__int64 a1)
{
  unsigned int v1; // ebx
  struct DirectUI::Element *Root; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
    sub_1805A8F90(a1);
  if ( !*(_QWORD *)(a1 + 96) )
  {
    Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 168));
    sub_180548564((__int64)Root, (__int64 *)(a1 + 104));
    sub_180008184((__int64 *)(a1 + 96));
    return (unsigned int)CoCreateInstance(&stru_1806D82C8, 0LL, 1u, &stru_1806DB8A8, (LPVOID *)(a1 + 96));
  }
  return v1;
}
