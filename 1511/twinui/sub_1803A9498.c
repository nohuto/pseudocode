/*
 * XREFs of sub_1803A9498 @ 0x1803A9498
 * Callers:
 *     sub_1803AA468 @ 0x1803AA468 (sub_1803AA468.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803A9498(_QWORD *a1, DirectUI::Element *a2)
{
  int v4; // esi
  DirectUI::Element *Parent; // rbp
  __int64 v6; // rsi
  DirectUI::Element *v7; // rax
  int Index; // edi
  DirectUI::Element *v9; // rax

  v4 = 0;
  Parent = DirectUI::Element::GetParent(a2);
  if ( Parent != (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1) )
  {
    if ( !Parent || (v4 = DirectUI::Element::Remove(Parent, a2), v4 >= 0) )
    {
      v6 = *a1;
      v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 40LL))(*a1);
      Index = DirectUI::Element::GetIndex(v7);
      v9 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      return (unsigned int)DirectUI::Element::Insert(v9, a2, Index + 1);
    }
  }
  return (unsigned int)v4;
}
