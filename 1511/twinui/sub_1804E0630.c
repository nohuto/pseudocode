/*
 * XREFs of sub_1804E0630 @ 0x1804E0630
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DE2B0 @ 0x1804DE2B0 (sub_1804DE2B0.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 */

void __fastcall sub_1804E0630(DirectUI::Element *a1)
{
  signed int v2; // eax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD *, int *))(**((_QWORD **)a1 + 26) + 40LL))(*((_QWORD **)a1 + 26), &v7);
  if ( v2 < 0 )
    goto LABEL_9;
  if ( !v7 )
    return;
  if ( v7 == 1 )
  {
    v3 = StrToID(L"eGlyph");
    Descendent = DirectUI::Element::FindDescendent(a1, v3);
    v2 = DirectUI::Element::SetVisible(Descendent, 0);
    if ( v2 < 0 )
      goto LABEL_9;
    v2 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v2 < 0 )
      goto LABEL_9;
    v5 = StrToID(L"eSelectorButton");
    v6 = DirectUI::Element::FindDescendent(a1, v5);
    v2 = DirectUI::Element::SetEnabled(v6, 0);
  }
  if ( v2 >= 0 )
  {
    sub_1804DFA18((__int64)a1, 0);
    return;
  }
LABEL_9:
  sub_1804DE2B0((__int64)a1, 0, v2, 0LL, 1);
}
