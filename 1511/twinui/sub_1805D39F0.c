/*
 * XREFs of sub_1805D39F0 @ 0x1805D39F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 *     sub_1805D3858 @ 0x1805D3858 (sub_1805D3858.c)
 *     sub_1805D4050 @ 0x1805D4050 (sub_1805D4050.c)
 *     sub_1805D4B7C @ 0x1805D4B7C (sub_1805D4B7C.c)
 */

void __fastcall sub_1805D39F0(__int64 a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  __int16 v5; // ax
  __int64 (*v6)(void); // [rsp+38h] [rbp+10h] BYREF

  v6 = (__int64 (*)(void))sub_18016DBE0;
  if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v6) )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"eTapToSendView") )
    {
      sub_1805D4050(a1);
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    if ( *(_QWORD *)(a1 + 464) )
    {
      v6 = DirectUI::TouchButton::Click;
      if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v6) )
      {
        v5 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( !sub_1805D3858(v5) )
        {
          *(_BYTE *)(a1 + 432) = 1;
          sub_1805D4B7C(a1, 5LL);
        }
      }
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    sub_1804D67A0((DirectUI::Element *)a1, a2);
}
