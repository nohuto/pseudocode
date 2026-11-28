/*
 * XREFs of sub_1803AAD14 @ 0x1803AAD14
 * Callers:
 *     sub_1803AA840 @ 0x1803AA840 (sub_1803AA840.c)
 * Callees:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1803AAA40 @ 0x1803AAA40 (sub_1803AAA40.c)
 *     sub_1803AAB18 @ 0x1803AAB18 (sub_1803AAB18.c)
 */

void __fastcall sub_1803AAD14(__int64 a1, __int64 a2)
{
  bool v4; // bp
  bool v5; // bl
  char v6; // al
  int v7; // ebx
  bool Selected; // al

  v4 = *(_BYTE *)(a2 + 40) == 2;
  v5 = (*(_BYTE *)(a2 + 24) & 3) != 0;
  if ( *(_DWORD *)(a2 + 20) == 2
    && (*(_BYTE *)(a2 + 40) == 2
     || *(_BYTE *)(a2 + 40) == 1
     && *(_BYTE *)(a1 + 88)
     && ((*(_BYTE *)(a1 + 80) & 2) != 0 || (*(_BYTE *)(a2 + 24) & 3) != 0)
     && (*(_BYTE *)(a2 + 24) & 0xC) == 0) )
  {
    if ( !sub_1802AD7D0(*(_QWORD *)(a1 + 32))
      || (*(_BYTE *)(a2 + 8) || v5 ? (v6 = 1) : (v6 = 0), *(_BYTE *)(a2 + 8) = 1, v6) )
    {
      *(_BYTE *)(a1 + 88) = 0;
      if ( v4 )
        v7 = v5 ? 64 : 32;
      else
        v7 = v5 ? 16 : 8;
      Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
      sub_1803AAA40(a1, !Selected, v7);
      if ( v4 )
        sub_1803AAB18(a1, v7);
    }
  }
  else if ( *(_DWORD *)(a2 + 20) == 1 && *(_BYTE *)(a2 + 40) == 1 )
  {
    *(_BYTE *)(a1 + 88) = 1;
  }
}
