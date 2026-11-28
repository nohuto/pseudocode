/*
 * XREFs of sub_1803219F0 @ 0x1803219F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180320BE4 @ 0x180320BE4 (sub_180320BE4.c)
 */

struct DirectUI::Element *__fastcall sub_1803219F0(
        __int64 a1,
        struct DirectUI::Element *a2,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  struct DirectUI::Element *Adjacent; // rbx
  __int64 v7; // rax
  struct DirectUI::Event *v8; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+50h] [rbp-18h]
  struct DirectUI::Element *v13; // [rsp+58h] [rbp-10h]

  Adjacent = 0LL;
  if ( ((a3 - 9) & 0xFFFFFFFD) != 0 )
  {
    v13 = 0LL;
    v12 = a3;
    v10[1] = off_18075DEF0;
    DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v10, 1, 0);
    if ( v11 )
    {
      Adjacent = v13;
      goto LABEL_9;
    }
  }
  else if ( a2 != *(struct DirectUI::Element **)(a1 + 304)
         || (v7 = *(_QWORD *)(a1 + 624)) == 0
         || *(_QWORD *)(a4 + 8) == v7
         || a3 != 9 )
  {
    Adjacent = DirectUI::Element::GetAdjacent(
                 (DirectUI::Element *)a1,
                 a2,
                 a3,
                 (const struct DirectUI::NavReference *)a4,
                 a5);
LABEL_9:
    if ( Adjacent )
      return Adjacent;
  }
  if ( *(float *)(a1 + 368) < 0.99900001 )
  {
    v8 = (struct DirectUI::Event *)sub_180320BE4();
    if ( v8 )
      DirectUI::Element::FireEvent((DirectUI::Element *)a1, v8, 1, 0);
  }
  return Adjacent;
}
