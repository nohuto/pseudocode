/*
 * XREFs of sub_180396DE0 @ 0x180396DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_180396DE0(DirectUI::Element *a1, struct DirectUI::Element **a2, unsigned int a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rdi

  if ( !*((_BYTE *)a1 + 448) )
    return DirectUI::Element::Add(a1, a2, a3);
  v6 = StrToID(L"Custom");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  DirectUI::Element::SetLayoutPos(Descendent, 2);
  return (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element **, _QWORD))(*(_QWORD *)Descendent
                                                                                             + 128LL))(
           Descendent,
           a2,
           a3);
}
