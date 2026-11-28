/*
 * XREFs of sub_180322D10 @ 0x180322D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180322D10(
        DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+50h] [rbp-18h]
  __int64 v13; // [rsp+58h] [rbp-10h]

  v11 = 0;
  v13 = 0LL;
  v10[1] = off_18075DEF0;
  v12 = a3;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v10, 1, 0);
  if ( v11 )
    return (struct DirectUI::Element *)v13;
  else
    return DirectUI::Element::GetAdjacent(a1, a2, a3, a4, a5);
}
