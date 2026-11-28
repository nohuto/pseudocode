/*
 * XREFs of sub_1805D2158 @ 0x1805D2158
 * Callers:
 *     sub_1805D1098 @ 0x1805D1098 (sub_1805D1098.c)
 *     sub_1805D1958 @ 0x1805D1958 (sub_1805D1958.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

struct DirectUI::Element *__fastcall sub_1805D2158(DirectUI::Element *a1)
{
  unsigned __int16 v2; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *result; // rax

  v2 = StrToID(L"UpButton");
  Root = DirectUI::Element::GetRoot(a1);
  result = DirectUI::Element::FindDescendent(Root, v2);
  if ( result )
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)result + 168LL))(result);
  return result;
}
