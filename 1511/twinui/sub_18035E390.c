/*
 * XREFs of sub_18035E390 @ 0x18035E390
 * Callers:
 *     <none>
 * Callees:
 *     sub_180356E0C @ 0x180356E0C (sub_180356E0C.c)
 *     sub_18035D19C @ 0x18035D19C (sub_18035D19C.c)
 *     sub_18035E9B0 @ 0x18035E9B0 (sub_18035E9B0.c)
 *     sub_18035EBE0 @ 0x18035EBE0 (sub_18035EBE0.c)
 *     sub_18035EC84 @ 0x18035EC84 (sub_18035EC84.c)
 *     sub_18035ED04 @ 0x18035ED04 (sub_18035ED04.c)
 *     sub_18035EF5C @ 0x18035EF5C (sub_18035EF5C.c)
 *     sub_18035EFC0 @ 0x18035EFC0 (sub_18035EFC0.c)
 */

void __fastcall sub_18035E390(DirectUI::Element *a1, __int64 a2)
{
  char v2; // bp
  unsigned __int16 ID; // si
  DirectUI::Element *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return;
  v9 = 0;
  v2 = 0;
  if ( *(_DWORD *)(a2 + 12) == 2 && *(_DWORD *)(a2 + 16) == 1 )
  {
    if ( *(_WORD *)(a2 + 32) == 27 )
    {
      v9 = 6;
      *(_BYTE *)(a2 + 8) = 1;
    }
    else if ( *(_WORD *)(a2 + 32) == 13 )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"idLogoff") )
      {
        v9 = 3;
        sub_18035ED04();
      }
      else if ( ID == (unsigned __int16)StrToID(L"idLockPC") )
      {
        v9 = 2;
        sub_18035EC84(a1);
      }
      else if ( ID == (unsigned __int16)StrToID(L"idPersonalize") )
      {
        v9 = 1;
        sub_18035EBE0(a1);
      }
      else
      {
        if ( ID != (unsigned __int16)StrToID(L"SwitchUserButton") )
        {
          if ( ID == (unsigned __int16)StrToID(L"idSwitchAccount") )
          {
            v9 = 5;
            sub_18035EF5C(a1);
            v2 = 1;
            *(_BYTE *)(a2 + 8) = 1;
          }
          goto LABEL_18;
        }
        v6 = *(DirectUI::Element **)a2;
        v9 = 4;
        sub_18035EFC0(a1, v6);
      }
      *(_BYTE *)(a2 + 8) = 1;
    }
  }
LABEL_18:
  if ( *(_BYTE *)(a2 + 8) )
  {
    sub_18035D19C(&v9);
    sub_18035E9B0(a1);
    if ( v2 )
    {
      if ( sub_180356E0C(v8, v7) )
        LogoffWindowsDialog(0LL);
      else
        DisconnectWindowsDialog(0LL);
    }
  }
  else
  {
    DirectUI::Element::OnInput(a1, (struct DirectUI::InputEvent *)a2);
  }
}
