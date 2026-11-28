/*
 * XREFs of sub_1804D7E30 @ 0x1804D7E30
 * Callers:
 *     sub_1804D61E4 @ 0x1804D61E4 (sub_1804D61E4.c)
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 *     sub_1804D66E0 @ 0x1804D66E0 (sub_1804D66E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 */

__int64 __fastcall sub_1804D7E30(__int64 a1)
{
  DirectUI::Element *v2; // rbx
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  bool v15; // si
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rax
  int v27; // [rsp+30h] [rbp-18h]
  __int64 v28; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 388) )
  {
    if ( DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 376)) )
    {
      v2 = *(DirectUI::Element **)(a1 + 376);
      Parent = DirectUI::Element::GetParent(v2);
      DirectUI::Element::Remove(Parent, v2);
    }
    v4 = *(DirectUI::Element **)(a1 + 368);
    v28 = 0LL;
    if ( !DirectUI::Element::GetVisible(v4)
      || (int)sub_18032A1DC(&v28, *(_QWORD *)(a1 + 368), *(_QWORD *)(a1 + 376), 0, 0, 0, v27, 0LL) < 0 )
    {
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 368), 0);
    }
    v5 = StrToID(L"RunningSharesUI");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
    if ( DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      DirectUI::Element::SetActive((DirectUI::Element *)a1, 2);
      v7 = StrToID(L"eNoRunningShare");
      v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
      v9 = StrToID(L"eRunningShareList");
      v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
      sub_1804B7CD8(v10, v8, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1);
    }
    goto LABEL_12;
  }
  v11 = StrToID(L"eNoRunningShare");
  v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
  DirectUI::Element::SetLayoutPos(v12, -3);
  v13 = StrToID(L"eRunningShareList");
  v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v13);
  DirectUI::Element::SetLayoutPos(v14, -1);
  if ( *(int *)(a1 + 392) <= 0 )
  {
    v15 = 0;
  }
  else
  {
    v15 = 1;
    if ( DirectUI::Element::GetVisible(*(DirectUI::Element **)(a1 + 368)) )
    {
      v28 = 0LL;
      v16 = StrToID(L"eMoreInfoLink");
      v17 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 368), v16);
      v18 = StrToID(L"eProgressLink");
      v19 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 368), v18);
      sub_18032A1DC(&v28, (__int64)v19, (__int64)v17, 0, 1, 0, v27, 0LL);
LABEL_12:
      sub_1801F49F0(&v28);
      return 0LL;
    }
  }
  if ( !DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 368)) )
  {
    v20 = StrToID(L"eLinksContainer");
    v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v20);
    DirectUI::Element::Add(v21, *(struct DirectUI::Element **)(a1 + 368));
  }
  DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 368), 3);
  DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 368), 1);
  v22 = StrToID(L"eProgressLink");
  v23 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 368), v22);
  DirectUI::Element::SetVisible(v23, !v15);
  v24 = StrToID(L"eMoreInfoLink");
  v25 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 368), v24);
  DirectUI::Element::SetVisible(v25, v15);
  return 0LL;
}
