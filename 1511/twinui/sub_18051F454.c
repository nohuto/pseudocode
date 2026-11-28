/*
 * XREFs of sub_18051F454 @ 0x18051F454
 * Callers:
 *     sub_18051DAE0 @ 0x18051DAE0 (sub_18051DAE0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_18051CC1C @ 0x18051CC1C (sub_18051CC1C.c)
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 *     sub_18051F860 @ 0x18051F860 (sub_18051F860.c)
 *     sub_180520168 @ 0x180520168 (sub_180520168.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

__int64 __fastcall sub_18051F454(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbp
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rax
  struct DirectUI::Element *v6; // rbx
  struct DirectUI::Element *v7; // rdi
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // eax
  int v13; // ebx
  DirectUI::Element *Root; // rdi
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  int v18; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v2 = StrToID(L"ContentTile.Container");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 56), v2);
  if ( !Descendent )
    goto LABEL_6;
  v4 = StrToID(L"idDUIFlipView");
  v5 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 56), v4);
  v6 = 0LL;
  v7 = v5;
  if ( v5 && (unsigned int)sub_18051CC1C((__int64)v5) )
    v6 = v7;
  *(_QWORD *)(a1 + 64) = v6;
  if ( v6 )
  {
    v8 = sub_18051E5BC(a1);
    if ( v8 < 0 || *(_BYTE *)(a1 + 73) )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)sub_180566EDC(&_ImageBase, 37922LL, &pv, (unsigned int)v8) >= 0 )
        DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 48);
      LODWORD(pv) = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 352LL))(v9, &pv);
      if ( v8 >= 0 )
      {
        v11 = sub_18004C034(v10, 1);
        v12 = sub_180398428(2, 1, v11, 0, v18);
        if ( (int)DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 64), v12) >= 0
          && (int)sub_180520168(*(_QWORD *)(a1 + 64), *(unsigned int *)(a1 + 152)) >= 0 )
        {
          sub_18057D4CC(*(_QWORD *)(a1 + 128), 2LL);
          v13 = sub_18051F860(a1);
          if ( v13 >= 0 )
          {
            Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 56));
            if ( Root )
            {
              v15 = StrToID(L"Button0");
              v16 = DirectUI::Element::FindDescendent(Root, v15);
              if ( v16 )
                v13 = DirectUI::Element::SetEnabled(v16, 1);
            }
            if ( v13 >= 0 )
              DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 128), 1);
          }
        }
        v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 360LL))(
               *(_QWORD *)(a1 + 48),
               (unsigned int)pv);
      }
    }
  }
  else
  {
LABEL_6:
    v8 = -2147418113;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A0E0, v8);
  return (unsigned int)v8;
}
