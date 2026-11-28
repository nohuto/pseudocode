/*
 * XREFs of sub_180520F58 @ 0x180520F58
 * Callers:
 *     sub_180520CB0 @ 0x180520CB0 (sub_180520CB0.c)
 * Callees:
 *     sub_18052162C @ 0x18052162C (sub_18052162C.c)
 *     sub_1805216C4 @ 0x1805216C4 (sub_1805216C4.c)
 */

__int64 __fastcall sub_180520F58(struct DirectUI::Element *a1, const unsigned __int16 *a2, char a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  DirectUI::Element *v12; // [rsp+20h] [rbp-10h]
  unsigned int v13; // [rsp+28h] [rbp-8h] BYREF
  struct DirectUI::Element *v14; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  v7 = DirectUI::TouchButton::Create(a1, 0LL, &v14);
  if ( v7 < 0 )
    goto LABEL_12;
  v13 = 0;
  v12 = v14;
  DirectUI::Element::StartDefer(v14, &v13);
  v7 = DirectUI::Element::SetLayoutPos(v14, -2);
  if ( v7 >= 0 )
  {
    v7 = DirectUI::Element::SetID(v14, a2);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetActive(v14, 15);
      if ( v7 >= 0 )
      {
        v7 = DirectUI::Element::SetTooltip(v14, 1);
        if ( v7 >= 0 )
        {
          LOBYTE(v9) = a3;
          v7 = sub_18052162C(v8, v14, v9);
          if ( v7 >= 0 )
            sub_1805216C4(v10, v14, 0LL);
        }
      }
    }
  }
  if ( v13 )
    DirectUI::Element::EndDefer(v12, v13);
  if ( v7 < 0 )
LABEL_12:
    DirectUI::Element::Destroy(v14, 0);
  else
    *a4 = v14;
  return (unsigned int)v7;
}
