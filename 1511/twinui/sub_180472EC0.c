/*
 * XREFs of sub_180472EC0 @ 0x180472EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E5434 @ 0x1801E5434 (sub_1801E5434.c)
 */

void __fastcall sub_180472EC0(DirectUI::TouchHWNDElement *a1)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(DirectUI::TouchHWNDElement *))(*(_QWORD *)a1 + 360LL))(a1);
  sub_1801E5434(v2, (__int64)sub_180473410, 0LL);
  DirectUI::TouchHWNDElement::OnDestroy(a1);
}
