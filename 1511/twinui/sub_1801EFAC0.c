/*
 * XREFs of sub_1801EFAC0 @ 0x1801EFAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EED68 @ 0x1801EED68 (sub_1801EED68.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1801F0214 @ 0x1801F0214 (sub_1801F0214.c)
 */

void __fastcall sub_1801EFAC0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  __int64 (*v7)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 2 )
  {
    v7 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v7) )
    {
      v5 = StrToID(L"ActionLink");
      if ( *(struct DirectUI::Element **)a3 == DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 104), v5) )
      {
        if ( *(_QWORD *)(a1 + 104) )
        {
          *(_DWORD *)(a1 + 56) = 2;
          sub_1801F0214(a1);
          if ( !*(_DWORD *)(*(_QWORD *)(a1 + 24) + 88LL) )
          {
            v7 = *(__int64 (**)(void))(a1 + 24);
            sub_1801EED68(v6, &v7);
          }
        }
        *(_BYTE *)(a3 + 16) = 1;
      }
    }
  }
}
