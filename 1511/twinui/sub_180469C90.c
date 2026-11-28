/*
 * XREFs of sub_180469C90 @ 0x180469C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180469C90(__int64 a1, _QWORD *a2)
{
  struct DirectUI::Element *Element; // rax
  __int64 v4; // rdi

  *a2 = 0LL;
  Element = DirectUI::NativeHWNDHost::GetElement(*(DirectUI::NativeHWNDHost **)(a1 + 168));
  v4 = sub_18005652C((__int64)Element);
  *a2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
  return 0LL;
}
