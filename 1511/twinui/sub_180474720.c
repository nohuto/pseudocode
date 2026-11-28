/*
 * XREFs of sub_180474720 @ 0x180474720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180399FE0 @ 0x180399FE0 (sub_180399FE0.c)
 *     sub_1804749A4 @ 0x1804749A4 (sub_1804749A4.c)
 *     sub_180474B74 @ 0x180474B74 (sub_180474B74.c)
 */

void __fastcall sub_180474720(__int64 a1, __int64 a2, __int64 a3)
{
  struct DirectUI::Event *v5; // rax
  __int64 v6; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *(_QWORD *)(a1 + 16) && *(_BYTE *)(a1 + 88) )
  {
    if ( *(_DWORD *)(a3 + 20) || *(_QWORD *)(a3 + 8) != *(_QWORD *)DirectUI::TouchEditBase::UserTextChanged(&v7) )
    {
      if ( !*(_DWORD *)(a3 + 20) && *(_UNKNOWN **)(a3 + 8) == off_18075D970 && (int)sub_1804749A4(a1 - 192, &v7) >= 0 )
      {
        LOBYTE(v6) = v7;
        sub_180474B74(a1 - 192, v6);
      }
    }
    else
    {
      v5 = (struct DirectUI::Event *)sub_180399FE0();
      if ( v5 )
      {
        *((_QWORD *)v5 + 1) = off_18075D970;
        DirectUI::Element::_PostEvent(*(DirectUI::Element **)(a1 + 16), v5, 33784);
      }
    }
  }
}
