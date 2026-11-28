/*
 * XREFs of sub_1802B89F0 @ 0x1802B89F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B8A9C @ 0x1802B8A9C (sub_1802B8A9C.c)
 */

struct DirectUI::Element *__fastcall sub_1802B89F0(
        DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  DirectUI::Element *v11; // rcx
  struct DirectUI::Element *v12; // rdx
  DirectUI::Element *v14; // rax

  v9 = 0LL;
  v10 = ((__int64 (*)(void))sub_1802B8A9C)();
  v11 = a1;
  if ( !v10 )
  {
    v12 = a2;
    return DirectUI::Element::GetAdjacent(v11, v12, a3, a4, a5);
  }
  v14 = (DirectUI::Element *)sub_1802B8A9C(a1);
  if ( !DirectUI::Element::GetVisible(v14) )
  {
    v12 = 0LL;
LABEL_6:
    v11 = a1;
    return DirectUI::Element::GetAdjacent(v11, v12, a3, a4, a5);
  }
  if ( ((a3 - 9) & 0xFFFFFFFD) != 0 )
  {
    v12 = a2;
    goto LABEL_6;
  }
  if ( !a2 )
    return (struct DirectUI::Element *)sub_1802B8A9C(a1);
  return (struct DirectUI::Element *)v9;
}
