/*
 * XREFs of sub_180456230 @ 0x180456230
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057CFE8 @ 0x18057CFE8 (sub_18057CFE8.c)
 */

__int64 __fastcall sub_180456230(__int64 a1, __int64 a2)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx
  int v8; // ebx

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v4 = *(DirectUI::Element **)(a1 + 504);
  if ( v4 && (v5 = StrToID(L"Content"), (Descendent = DirectUI::Element::FindDescendent(v4, v5)) != 0LL) )
  {
    v8 = sub_18057CFE8(Descendent, v7, a2);
    if ( v8 >= 0 )
      MapWindowPoints(*(HWND *)(a1 + 632), 0LL, (LPPOINT)a2, 2u);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v8;
}
