/*
 * XREFs of sub_180354BA0 @ 0x180354BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180355B78 @ 0x180355B78 (sub_180355B78.c)
 *     sub_1803561C0 @ 0x1803561C0 (sub_1803561C0.c)
 */

void __fastcall sub_180354BA0(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  __int64 v5; // rdx
  int v6; // eax
  bool v7; // zf
  int v8; // ecx
  unsigned int v9; // eax

  if ( a2 )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"idActionButton") )
    {
      if ( (*(_DWORD *)(a2 + 12) & 0xFFFFFFFD) != 0 || *(_DWORD *)(a2 + 16) != 1 )
      {
        if ( *(_DWORD *)(a2 + 16) )
        {
          if ( *(_DWORD *)(a2 + 16) == 3 )
          {
            v9 = *(_DWORD *)(a2 + 20);
            if ( v9 )
            {
              if ( v9 <= 2 || v9 == 5 )
              {
                LOBYTE(v5) = v9 == 1;
                sub_1803561C0(a1, v5, *(_QWORD *)(a2 + 32));
              }
            }
          }
          goto LABEL_25;
        }
        v8 = *(_DWORD *)(a2 + 20);
        if ( (unsigned int)(v8 - 1) <= 1 )
        {
          LOBYTE(v5) = v8 == 1;
          sub_1803561C0(a1, v5, *(_QWORD *)(a2 + 32));
        }
        if ( *(_DWORD *)(a2 + 20) != 2 || (unsigned __int8)(*(_BYTE *)(a2 + 40) - 2) > 1u )
        {
LABEL_25:
          if ( !*(_BYTE *)(a2 + 8) )
            DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
          return;
        }
        v7 = *(_DWORD *)(a2 + 48) == 1;
      }
      else
      {
        v6 = *(_DWORD *)(a2 + 20);
        if ( !v6 && *(_WORD *)(a2 + 32) == 13
          || v6 == 3 && (*(_BYTE *)(a2 + 24) & 0xC) != 0 && *(_WORD *)(a2 + 32) == 121 )
        {
LABEL_19:
          sub_180355B78(a1);
          *(_BYTE *)(a2 + 8) = 1;
          goto LABEL_25;
        }
        if ( v6 )
          goto LABEL_25;
        v7 = *(_WORD *)(a2 + 32) == 93;
      }
      if ( !v7 )
        goto LABEL_25;
      goto LABEL_19;
    }
  }
}
