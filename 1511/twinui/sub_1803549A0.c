/*
 * XREFs of sub_1803549A0 @ 0x1803549A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_180354084 @ 0x180354084 (sub_180354084.c)
 *     sub_180355B78 @ 0x180355B78 (sub_180355B78.c)
 */

void __fastcall sub_1803549A0(DirectUI::RichText **a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  __int64 (*v5)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 20) & 0xFFFFFFFD) != 0 )
    {
      if ( *(_DWORD *)(a2 + 20) == 4 && *(_UNKNOWN **)(a2 + 8) == off_18075DF20 )
        sub_180354084(a1);
    }
    else
    {
      v5 = DirectUI::TouchButton::Click;
      if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v5) )
      {
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( ID == (unsigned __int16)StrToID(L"idActionButton") )
        {
          sub_180355B78(a1);
          *(_BYTE *)(a2 + 16) = 1;
        }
      }
    }
    if ( !*(_BYTE *)(a2 + 16) )
      DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
  }
}
