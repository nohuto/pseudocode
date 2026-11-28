/*
 * XREFs of sub_18039EF94 @ 0x18039EF94
 * Callers:
 *     sub_18039E560 @ 0x18039E560 (sub_18039E560.c)
 * Callees:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_18039E9A0 @ 0x18039E9A0 (sub_18039E9A0.c)
 */

char __fastcall sub_18039EF94(__int64 a1, __int64 a2)
{
  bool v4; // cl
  __int64 v5; // rax
  bool v6; // dl
  DirectUI::Element *v7; // rcx
  bool Selected; // al

  v4 = *(_BYTE *)(a2 + 40) == 2;
  LOBYTE(v5) = *(_BYTE *)(a2 + 40) == 1;
  v6 = (*(_BYTE *)(a2 + 24) & 3) != 0;
  if ( *(_DWORD *)(a2 + 20) == 2
    && (v4
     || (_BYTE)v5 && *(_BYTE *)(a1 + 121) && ((*(_BYTE *)(a1 + 144) & 2) != 0 || v6) && (*(_BYTE *)(a2 + 24) & 0xC) == 0) )
  {
    v7 = *(DirectUI::Element **)(a1 + 32);
    *(_BYTE *)(a1 + 121) = 0;
    Selected = DirectUI::Element::GetSelected(v7);
    sub_18039E9A0(a1, !Selected, 0);
    v5 = sub_1802AD7D0(*(_QWORD *)(a1 + 32));
    if ( v5 )
      *(_BYTE *)(a2 + 8) = *(_DWORD *)(a2 + 48) == 1;
  }
  else if ( *(_DWORD *)(a2 + 20) == 1 && (_BYTE)v5 )
  {
    *(_BYTE *)(a1 + 121) = 1;
  }
  return v5;
}
