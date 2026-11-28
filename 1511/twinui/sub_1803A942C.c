/*
 * XREFs of sub_1803A942C @ 0x1803A942C
 * Callers:
 *     sub_1803A8DEC @ 0x1803A8DEC (sub_1803A8DEC.c)
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 *     sub_1803A9FF8 @ 0x1803A9FF8 (sub_1803A9FF8.c)
 *     sub_1803AA10C @ 0x1803AA10C (sub_1803AA10C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1803A942C(_QWORD *a1, DirectUI::Element *a2)
{
  DirectUI::Element *v3; // rax
  int Height; // ebx

  if ( !a2 )
    return 0;
  v3 = (DirectUI::Element *)(**(__int64 (__fastcall ***)(_QWORD))*a1)(*a1);
  Height = DirectUI::Element::GetHeight(v3);
  return DirectUI::Element::GetHeight(a2) > Height;
}
