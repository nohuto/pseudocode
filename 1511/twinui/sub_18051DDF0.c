/*
 * XREFs of sub_18051DDF0 @ 0x18051DDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

void __fastcall sub_18051DDF0(__int64 a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  unsigned __int16 ID; // bx
  unsigned int v7; // ebx
  const unsigned __int16 *ContentString; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // rdx
  struct DirectUI::Value *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ContentProp) )
  {
    ID = DirectUI::Element::GetID(a2);
    if ( ID == (unsigned __int16)StrToID(L"ContentTile.DisplayName") )
    {
      v12[0] = 0LL;
      v7 = 0;
      ContentString = DirectUI::Element::GetContentString(a2, v12);
      if ( *(_QWORD *)(a1 + 200) )
      {
        v9 = 0LL;
        do
        {
          v10 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8 * v9);
          v11 = (const WCHAR *)ContentString;
          if ( !ContentString )
            v11 = &pszDefault;
          sub_180548ADC(v10, v11, 0LL);
          v9 = ++v7;
        }
        while ( (unsigned __int64)v7 < *(_QWORD *)(a1 + 200) );
      }
      sub_18021A9A4(v12);
    }
  }
}
