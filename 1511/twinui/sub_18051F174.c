/*
 * XREFs of sub_18051F174 @ 0x18051F174
 * Callers:
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_18051F3DC @ 0x18051F3DC (sub_18051F3DC.c)
 *     sub_18051F710 @ 0x18051F710 (sub_18051F710.c)
 */

__int64 __fastcall sub_18051F174(__int64 a1, __int64 a2, unsigned int a3)
{
  DirectUI::DUIXmlParser *v5; // rax
  DirectUI::DUIXmlParser *v6; // rbp
  int v7; // ebx
  DirectUI::Element **v8; // rdi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rbp
  __int64 v15; // rcx
  int v16; // ebx
  unsigned int v17; // eax
  DirectUI::Element *Root; // rsi
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  int v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int128 v24; // [rsp+40h] [rbp-38h] BYREF
  int v25; // [rsp+50h] [rbp-28h]
  unsigned int v26; // [rsp+90h] [rbp+18h] BYREF
  __int64 v27; // [rsp+98h] [rbp+20h] BYREF

  v26 = a3;
  v5 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  v6 = v5;
  if ( !v5 )
    return (unsigned int)-2147024882;
  v7 = DirectUI::DUIXmlParser::SetXMLFromResource(v5, 0x9401u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
  if ( v7 >= 0 )
  {
    v8 = (DirectUI::Element **)(a1 + 56);
    v7 = DirectUI::DUIXmlParser::CreateElement(v6, L"main", 0LL, 0LL, &v26, (struct DirectUI::Element **)(a1 + 56));
    if ( v7 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 73) )
      {
        v9 = StrToID(L"ScrollViewer");
        Descendent = DirectUI::Element::FindDescendent(*v8, v9);
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        v11 = StrToID(L"PolicyErrorText");
        v12 = DirectUI::Element::FindDescendent(*v8, v11);
        DirectUI::Element::SetLayoutPos(v12, 4);
      }
      else
      {
        v7 = sub_18051F710(a1);
        if ( v7 < 0 )
        {
LABEL_21:
          DirectUI::Element::Destroy(*v8, 0);
          *v8 = 0LL;
          return (unsigned int)v7;
        }
        v13 = StrToID(L"idProgressRingContainer");
        v14 = DirectUI::Element::FindDescendent(*v8, v13);
        sub_1800F83FC(&v27, *(_QWORD *)(a1 + 40));
        if ( !*(_BYTE *)(a1 + 72) || (v25 = 19, v24 = xmmword_18063C890, v16 = 2, !sub_180252478(&v27, &v24)) )
          v16 = 1;
        v17 = sub_18004C034(v15, 1);
        v23 = sub_180398428(2, v16, v17, 0, v22);
        v7 = DirectUI::Element::SetWidth(v14, v23);
        if ( v7 >= 0 )
        {
          v7 = DirectUI::Element::SetHeight(v14, HIDWORD(v23));
          if ( v7 >= 0 )
            v7 = sub_18051F3DC(a1, a2);
        }
        sub_1800F83B0(&v27);
      }
      if ( v7 < 0 )
        goto LABEL_21;
      DirectUI::Element::EndDefer(*v8, v26);
      v7 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(a2, *v8);
      if ( v7 < 0 )
        goto LABEL_21;
      Root = DirectUI::Element::GetRoot(*v8);
      if ( Root )
      {
        v19 = StrToID(L"Button0");
        v20 = DirectUI::Element::FindDescendent(Root, v19);
        if ( v20 )
          v7 = DirectUI::Element::SetEnabled(v20, 0);
      }
      if ( v7 < 0 )
        goto LABEL_21;
    }
  }
  return (unsigned int)v7;
}
