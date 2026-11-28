/*
 * XREFs of sub_18053E1D4 @ 0x18053E1D4
 * Callers:
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_180544458 @ 0x180544458 (sub_180544458.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 *     sub_18053E644 @ 0x18053E644 (sub_18053E644.c)
 *     sub_18053E7D8 @ 0x18053E7D8 (sub_18053E7D8.c)
 */

__int64 __fastcall sub_18053E1D4(__int64 a1, __int64 a2)
{
  int LayoutPos; // ebp
  int v5; // ebx
  int v6; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  LayoutPos = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(a1 + 32));
  if ( !a2 )
  {
    v5 = -2147023728;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_180229F70(*((_QWORD *)RequestContext + 2), 0xBu, &stru_1806D5F80, 0LL, -2147023728);
    }
LABEL_6:
    v6 = -3;
    goto LABEL_7;
  }
  v10 = 0LL;
  sub_180008184(&v10);
  v5 = sub_18053E7D8(v8, a2, &v10);
  if ( v5 >= 0 )
  {
    v5 = sub_18053E644(v9, *(_QWORD *)(a1 + 32), v10);
    if ( v5 < 0
      && RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xDu, (__int64)&stru_1806D5F80, v5);
    }
  }
  else if ( RequestContext != &RequestContext
         && (*((_BYTE *)RequestContext + 28) & 1) != 0
         && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_180229F70(*((_QWORD *)RequestContext + 2), 0xCu, &stru_1806D5F80, a2, v5);
  }
  sub_180008184(&v10);
  if ( v5 < 0 )
    goto LABEL_6;
  if ( LayoutPos != -3 )
    return (unsigned int)v5;
  v6 = 2;
LABEL_7:
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 32), v6);
  return (unsigned int)v5;
}
