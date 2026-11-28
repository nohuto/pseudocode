/*
 * XREFs of sub_1804762FC @ 0x1804762FC
 * Callers:
 *     sub_18046ACC0 @ 0x18046ACC0 (sub_18046ACC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804762FC(struct DirectUI::Element **a1, unsigned int a2)
{
  DirectUI::Selector *v4; // rsi
  __int64 v5; // rbx
  struct DirectUI::Element *Selection; // rax
  __int64 v7; // rdi
  unsigned int v8; // ebx
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+48h] [rbp-20h] BYREF

  v11 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v11);
  DirectUI::NavReference::Init((DirectUI::NavReference *)v12, a1[26], 0LL);
  v4 = a1[26];
  v5 = *(_QWORD *)v4;
  Selection = DirectUI::Selector::GetSelection(v4);
  v7 = (*(__int64 (__fastcall **)(DirectUI::Selector *, struct DirectUI::Element *, _QWORD, _BYTE *, int))(v5 + 152))(
         v4,
         Selection,
         a2,
         v12,
         1);
  v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, __int64))(*(_QWORD *)a1[26] + 360LL))(a1[26], v7);
  if ( v11 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v11);
    v11 = 0;
  }
  return v8;
}
