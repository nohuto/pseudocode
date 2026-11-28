/*
 * XREFs of sub_1802AE1C8 @ 0x1802AE1C8
 * Callers:
 *     sub_1802ADAA0 @ 0x1802ADAA0 (sub_1802ADAA0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AE1C8(
        HWND a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        DirectUI::TouchHWNDElement **a6)
{
  DirectUI::TouchHWNDElement *v7; // rax
  DirectUI::TouchHWNDElement *v8; // rdi
  int v9; // ebx
  HMONITOR v10; // rax
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-38h] BYREF
  DirectUI::DUIXmlParser *v13; // [rsp+38h] [rbp-30h] BYREF
  RECT rc; // [rsp+40h] [rbp-28h] BYREF

  *a6 = 0LL;
  v7 = (DirectUI::TouchHWNDElement *)sub_180056694(0x1A8uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchHWNDElement::TouchHWNDElement(v7);
    *(_QWORD *)v8 = &off_18061D620;
    v12 = 0LL;
    v9 = DirectUI::TouchHWNDElement::Initialize(v8, a1, 1, 0x18u, 0LL, a5);
    if ( v9 < 0 )
      goto LABEL_7;
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    v10 = MonitorFromRect(&rc, 1u);
    DirectUI::TouchHWNDElement::UsePerMonitorScaling(v8, v10);
    v9 = (*(__int64 (__fastcall **)(DirectUI::TouchHWNDElement *, DirectUI::DUIXmlParser **))(*(_QWORD *)v8 + 440LL))(
           v8,
           &v13);
    if ( v9 < 0 )
      goto LABEL_7;
    v9 = DirectUI::DUIXmlParser::CreateElement(v13, L"Root", v8, 0LL, 0LL, &v12);
    if ( v9 >= 0 )
      *a6 = v8;
    DirectUI::DUIXmlParser::Destroy(v13);
    if ( v9 < 0 )
    {
LABEL_7:
      DirectUI::Element::Destroy(v8, 1);
      if ( v12 )
        DirectUI::Element::Destroy(v12, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
