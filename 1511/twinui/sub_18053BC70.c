/*
 * XREFs of sub_18053BC70 @ 0x18053BC70
 * Callers:
 *     sub_18053B960 @ 0x18053B960 (sub_18053B960.c)
 *     sub_18053BF04 @ 0x18053BF04 (sub_18053BF04.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18053BC70(__int64 a1)
{
  HMONITOR v2; // rax
  int updated; // ebx
  DirectUI::DUIXmlParser *v5; // [rsp+20h] [rbp-28h] BYREF
  RECT v6; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v6.left = 0LL;
  *(_QWORD *)&v6.right = 0LL;
  v2 = MonitorFromRect(&v6, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(*(DirectUI::TouchHWNDElement **)(a1 + 48), v2);
  updated = (*(__int64 (__fastcall **)(_QWORD, DirectUI::DUIXmlParser **))(**(_QWORD **)(a1 + 48) + 440LL))(
              *(_QWORD *)(a1 + 48),
              &v5);
  if ( updated >= 0 )
  {
    updated = DirectUI::DUIXmlParser::UpdateSheets(v5, *(struct DirectUI::Element **)(a1 + 48));
    DirectUI::DUIXmlParser::Destroy(v5);
  }
  return (unsigned int)updated;
}
