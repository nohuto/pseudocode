/*
 * XREFs of sub_1802ADE10 @ 0x1802ADE10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1802ADE10(__int64 a1)
{
  HMONITOR v2; // rax
  DirectUI::DUIXmlParser *v3; // [rsp+20h] [rbp-28h] BYREF
  RECT v4; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v4.left = 0LL;
  *(_QWORD *)&v4.right = 0LL;
  v2 = MonitorFromRect(&v4, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(*(DirectUI::TouchHWNDElement **)(a1 + 48), v2);
  if ( (*(int (__fastcall **)(_QWORD, DirectUI::DUIXmlParser **))(**(_QWORD **)(a1 + 48) + 440LL))(
         *(_QWORD *)(a1 + 48),
         &v3) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets(v3, *(struct DirectUI::Element **)(a1 + 48));
    DirectUI::DUIXmlParser::Destroy(v3);
  }
}
