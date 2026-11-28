/*
 * XREFs of sub_18035DAD0 @ 0x18035DAD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

struct DirectUI::Element *__fastcall sub_18035DAD0(
        DirectUI::Element *a1,
        __int64 a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rdi

  if ( !a2 )
    return DirectUI::Element::GetAdjacent(a1, 0LL, a3, a4, a5);
  v8 = StrToID(L"ChoiceList");
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)Descendent + 152LL))(
                                       Descendent,
                                       0LL,
                                       a3,
                                       a4,
                                       a5);
}
