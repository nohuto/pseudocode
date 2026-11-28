/*
 * XREFs of sub_18021AA20 @ 0x18021AA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021BC4C @ 0x18021BC4C (sub_18021BC4C.c)
 */

__int64 __fastcall sub_18021AA20(__int64 a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx

  v2 = a2;
  v4 = 0;
  v5 = StrToID(off_1806AB460[a2]);
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v5);
  v7 = StrToID(off_1806AB430[v2]);
  v8 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v7);
  v9 = v8;
  if ( Descendent )
  {
    if ( v8 )
    {
      v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
      if ( v4 >= 0 )
      {
        v4 = DirectUI::Element::RemoveAll(v9);
        if ( v4 >= 0 )
        {
          v4 = DirectUI::Element::SetLayoutPos(Descendent, -3);
          if ( v4 >= 0 )
            return (unsigned int)sub_18021BC4C(a1);
        }
      }
    }
  }
  return (unsigned int)v4;
}
