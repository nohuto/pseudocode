/*
 * XREFs of sub_18051F860 @ 0x18051F860
 * Callers:
 *     sub_18051F454 @ 0x18051F454 (sub_18051F454.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 */

__int64 __fastcall sub_18051F860(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v4; // ebx
  __int64 v5; // r8
  int v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = StrToID(L"idProgressRingContainer");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 56), v2);
  v4 = 0;
  if ( Descendent )
  {
    if ( *(_BYTE *)(a1 + 74) )
    {
      v5 = *(_QWORD *)(a1 + 64);
      v8 = 0LL;
      v4 = sub_18032A1DC(&v8, (__int64)Descendent, v5, 1, 1, 0, v7, 0LL);
      sub_1801F49F0(&v8);
    }
    else
    {
      DirectUI::Element::SetVisible(Descendent, 0);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
