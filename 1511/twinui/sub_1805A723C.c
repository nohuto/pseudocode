/*
 * XREFs of sub_1805A723C @ 0x1805A723C
 * Callers:
 *     sub_1805A7320 @ 0x1805A7320 (sub_1805A7320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_1805A6FC8 @ 0x1805A6FC8 (sub_1805A6FC8.c)
 */

__int64 __fastcall sub_1805A723C(__int64 a1)
{
  unsigned int v1; // ebx
  struct DirectUI::Element *Root; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 144) )
    sub_1805A6FC8(a1);
  if ( !*(_QWORD *)(a1 + 168) )
  {
    Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 280));
    sub_180548564((__int64)Root, (__int64 *)(a1 + 176));
    sub_180008184((__int64 *)(a1 + 168));
    return (unsigned int)CoCreateInstance(&stru_1806D82C8, 0LL, 1u, &stru_1806DB8A8, (LPVOID *)(a1 + 168));
  }
  return v1;
}
