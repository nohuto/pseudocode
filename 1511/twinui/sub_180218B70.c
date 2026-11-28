/*
 * XREFs of sub_180218B70 @ 0x180218B70
 * Callers:
 *     sub_180220DF8 @ 0x180220DF8 (sub_180220DF8.c)
 * Callees:
 *     sub_180218A78 @ 0x180218A78 (sub_180218A78.c)
 *     sub_18021BC4C @ 0x18021BC4C (sub_18021BC4C.c)
 *     sub_18021CB74 @ 0x18021CB74 (sub_18021CB74.c)
 */

__int64 __fastcall sub_180218B70(__int64 a1, __int64 a2, int a3, int a4)
{
  int v8; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rsi
  struct DirectUI::Element *v14; // [rsp+40h] [rbp+8h] BYREF

  v8 = -2147024809;
  v9 = StrToID(off_1806AB430[a3]);
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v9);
  v11 = Descendent;
  if ( Descendent )
  {
    v8 = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( v8 >= 0 )
    {
      if ( !a4 )
        return (unsigned int)sub_180218A78((_QWORD *)a1, v11, a2, a3);
      v8 = sub_18021CB74(a1, a2, &v14);
      if ( v8 >= 0 )
      {
        v8 = DirectUI::Element::Add(v11, v14);
        if ( v8 >= 0 )
          return (unsigned int)sub_18021BC4C(a1);
      }
    }
  }
  return (unsigned int)v8;
}
