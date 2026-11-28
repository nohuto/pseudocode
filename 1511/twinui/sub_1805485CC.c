/*
 * XREFs of sub_1805485CC @ 0x1805485CC
 * Callers:
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805485CC(DirectUI::Element *a1, struct DirectUI::Element **a2)
{
  unsigned int v2; // ebp
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::Element *v5; // r15
  __int64 v6; // rsi
  __int64 ClassInfoPtr; // rax

  v2 = 0;
  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v5 = TopLevel;
  if ( TopLevel
    && (v6 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)TopLevel + 280LL))(TopLevel),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr)) )
  {
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v2;
}
