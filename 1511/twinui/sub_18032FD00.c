/*
 * XREFs of sub_18032FD00 @ 0x18032FD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_180331B0C @ 0x180331B0C (sub_180331B0C.c)
 *     sub_180332148 @ 0x180332148 (sub_180332148.c)
 *     sub_180332998 @ 0x180332998 (sub_180332998.c)
 *     sub_180332A80 @ 0x180332A80 (sub_180332A80.c)
 *     sub_180332D78 @ 0x180332D78 (sub_180332D78.c)
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 *     sub_18057D09C @ 0x18057D09C (sub_18057D09C.c)
 *     sub_1805A4130 @ 0x1805A4130 (sub_1805A4130.c)
 */

void __fastcall sub_18032FD00(__int64 a1, __int64 a2)
{
  unsigned int v4; // ecx
  void *v5; // rax
  __int64 v6; // rdx
  __int64 (*v7)(void); // [rsp+38h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(a2 + 20);
  if ( v4 == 4 )
  {
    v5 = *(void **)(a2 + 8);
    if ( v5 == off_18075DF20 )
    {
      sub_180332D78(a1);
      sub_180332998(a1);
    }
    else if ( v5 == off_18075DF50 )
    {
      sub_180332A80(a1);
    }
    goto LABEL_22;
  }
  if ( !v4 && *(_UNKNOWN **)(a2 + 8) == off_18075D7A8 )
  {
    sub_1805A4130(*(_QWORD *)(a1 + 312));
LABEL_18:
    *(_BYTE *)(a2 + 16) = 1;
    goto LABEL_22;
  }
  if ( v4 <= 1
    && (unsigned int)sub_18057D09C(*(_QWORD *)(a1 + 416), *(_QWORD *)a2)
    && *(_UNKNOWN **)(a2 + 8) == off_18075DF38
    && *(_BYTE *)(a1 + 584) )
  {
    *(_BYTE *)(a2 + 32) = 0;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a2 + 20) == 2 && *(_QWORD *)a2 == *(_QWORD *)(a1 + 416) )
  {
    v7 = DirectUI::TouchEditBase::Enter;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v7) )
    {
      sub_180331B0C(a1, 0LL);
      sub_180332148(a1);
      sub_1803330BC(a1);
      goto LABEL_18;
    }
  }
  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    v7 = DirectUI::TouchEdit2::ClearButtonClicked;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v7) )
    {
      sub_1800C57DC(a1 + 528);
      DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 416), (const unsigned __int16 *)&pszDefault);
      LOBYTE(v6) = 1;
      sub_180331B0C(a1, v6);
      sub_1803330BC(a1);
    }
  }
LABEL_22:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
