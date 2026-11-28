/*
 * XREFs of sub_18033F86C @ 0x18033F86C
 * Callers:
 *     sub_180340A80 @ 0x180340A80 (sub_180340A80.c)
 * Callees:
 *     sub_18032EF70 @ 0x18032EF70 (sub_18032EF70.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_18033F86C(char **a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rbx
  char v5; // dl
  bool v6; // dl

  v4 = *a3;
  LOBYTE(a2) = **a1;
  sub_1805A43A8(*(_QWORD *)(*a3 + 312), a2);
  v5 = **a1;
  *(_BYTE *)(v4 + 582) = v5;
  if ( v5 )
  {
    if ( !DirectUI::Element::GetMouseFocused((DirectUI::Element *)v4) )
      goto LABEL_6;
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  DirectUI::Element::SetVisible(*(DirectUI::Element **)(v4 + 368), v6);
LABEL_6:
  if ( v4 != *((_QWORD *)a1[1] + 7) )
    sub_18032EF70(v4, **a1);
  return 1LL;
}
