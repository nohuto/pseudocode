/*
 * XREFs of sub_18057C834 @ 0x18057C834
 * Callers:
 *     sub_1801F511C @ 0x1801F511C (sub_1801F511C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057C834(struct DirectUI::Element *a1, DirectUI::Element *a2)
{
  __int64 v4; // rbx
  DirectUI::Element *Parent; // rdi
  struct DirectUI::Element *v6; // rbp
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init((DirectUI::NavReference *)v8, a1, 0LL);
  v4 = 0LL;
  Parent = a1;
  do
  {
    if ( !Parent || Parent == a2 )
      break;
    v6 = Parent == a1 ? Parent : DirectUI::Element::GetImmediateChild(Parent, a1);
    v4 = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, int))(*(_QWORD *)Parent + 152LL))(
           Parent,
           v6,
           12LL,
           v8,
           1);
    Parent = DirectUI::Element::GetParent(Parent);
  }
  while ( !v4 );
  return v4;
}
