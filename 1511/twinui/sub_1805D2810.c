/*
 * XREFs of sub_1805D2810 @ 0x1805D2810
 * Callers:
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1805D0470 @ 0x1805D0470 (sub_1805D0470.c)
 *     sub_1805D20DC @ 0x1805D20DC (sub_1805D20DC.c)
 */

void __fastcall sub_1805D2810(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  int v5; // ecx
  int v6; // ecx
  DWORD v7; // esi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rdi
  DirectUI::Element *v11; // rcx
  DirectUI::Element *v12; // rcx
  __int64 v13; // rdx
  DirectUI::Element *v14; // rdx
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( (_BYTE)a2 )
  {
    v5 = *(_DWORD *)(a1 + 456) - 1;
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 == 6 )
        sub_1805D20DC(a1, a2, a3);
    }
    else
    {
      sub_1805D0470(a1);
    }
  }
  if ( *(_BYTE *)(a1 + 466) != v3 && !*(_BYTE *)(a1 + 465) )
  {
    *(_BYTE *)(a1 + 466) = v3;
    v7 = timeGetTime() - *(_DWORD *)(a1 + 472);
    v8 = StrToID(L"eDeviceListsContainer");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8);
    v10 = Descendent;
    if ( v3 )
    {
      v11 = Descendent;
      if ( v7 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 488), -1);
        v12 = *(DirectUI::Element **)(a1 + 488);
LABEL_17:
        DirectUI::Element::SetVisible(v12, 1);
        return;
      }
      if ( v7 < 0x2DD )
      {
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 488), -1);
        v13 = *(_QWORD *)(a1 + 488);
        v15 = 0LL;
        sub_1802D5824(&v15, v13, 6u, 0LL);
        sub_1801F49F0(&v15);
        return;
      }
      v14 = *(DirectUI::Element **)(a1 + 488);
    }
    else
    {
      v11 = *(DirectUI::Element **)(a1 + 488);
      if ( v7 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(v11, -3);
        DirectUI::Element::SetLayoutPos(v10, -1);
        v12 = v10;
        goto LABEL_17;
      }
      v14 = Descendent;
    }
    sub_1804B7CD8(v11, v14, 0LL);
  }
}
