/*
 * XREFs of sub_18034CC04 @ 0x18034CC04
 * Callers:
 *     sub_18034CA74 @ 0x18034CA74 (sub_18034CA74.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18034CC04(int **a1, DirectUI::Element *a2, _DWORD **a3)
{
  __int64 i; // rbx
  _DWORD *v7; // r9
  _DWORD *v8; // r9
  struct DirectUI::Element *v9; // rsi

  for ( i = 0LL; **a1 >= 0; i = (unsigned int)(i + 1) )
  {
    v7 = *a3;
    if ( (unsigned int)i >= (**a3 & 0xFFFFFFFu) )
      break;
    v8 = (*v7 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v7 + 1) : v7 + 2;
    v9 = *(struct DirectUI::Element **)&v8[2 * i];
    if ( a2 != DirectUI::Element::GetParent(v9) )
      **a1 = DirectUI::Element::Add(a2, v9);
  }
  return 1;
}
