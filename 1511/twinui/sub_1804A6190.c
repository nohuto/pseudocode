/*
 * XREFs of sub_1804A6190 @ 0x1804A6190
 * Callers:
 *     sub_1804A61F4 @ 0x1804A61F4 (sub_1804A61F4.c)
 *     sub_1804A6958 @ 0x1804A6958 (sub_1804A6958.c)
 *     TimerFunc @ 0x1804A7630 (TimerFunc.c)
 * Callees:
 *     sub_180399FE0 @ 0x180399FE0 (sub_180399FE0.c)
 */

__int64 __fastcall sub_1804A6190(__int64 a1, int a2, int a3)
{
  struct DirectUI::Event *v4; // rax
  unsigned int v5; // ebx

  *(_DWORD *)(a1 + 552) = a2;
  *(_DWORD *)(a1 + 556) = a3;
  v4 = (struct DirectUI::Event *)sub_180399FE0();
  v5 = 0;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = &unk_180625140;
    DirectUI::Element::_PostEvent(*(DirectUI::Element **)(a1 + 240), v4, 33784);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
