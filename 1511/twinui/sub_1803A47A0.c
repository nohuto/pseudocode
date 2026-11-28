/*
 * XREFs of sub_1803A47A0 @ 0x1803A47A0
 * Callers:
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     sub_1803A5B4C @ 0x1803A5B4C (sub_1803A5B4C.c)
 *     sub_1803B67E8 @ 0x1803B67E8 (sub_1803B67E8.c)
 */

__int64 __fastcall sub_1803A47A0(__int64 a1, int a2, int a3, char a4)
{
  unsigned int v4; // ebx
  __int64 v10; // rcx

  v4 = 0;
  if ( *(_BYTE *)(a1 + 390) )
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 464), 1);
  if ( *(_QWORD *)(a1 + 464) )
  {
    if ( ((a2 - 1) & 0xFFFFFFFD) == 0 || a2 == 2 && a3 == 2 || a4 )
    {
      *(_BYTE *)(a1 + 393) = 1;
      if ( *(_BYTE *)(a1 + 225) )
        sub_1803A5B4C(a1);
    }
    if ( a2 != 1 && ((unsigned int)(a2 - 2) > 1 || a3 != 2) && !a4 )
      return (unsigned int)sub_1803B67E8(*(_QWORD *)(a1 + 464));
    v10 = *(_QWORD *)(a1 + 464);
    if ( *(_BYTE *)(v10 + 200) )
      return (unsigned int)DirectUI::Element::SetHeight((DirectUI::Element *)v10, *(_DWORD *)(v10 + 204));
  }
  return v4;
}
