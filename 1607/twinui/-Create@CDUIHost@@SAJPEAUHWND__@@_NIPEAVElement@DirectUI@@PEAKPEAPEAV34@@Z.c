/*
 * XREFs of ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180567464
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x180567AD4 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIHost::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::TouchHWNDElement *v7; // rax
  DirectUI::TouchHWNDElement *v8; // rdi
  int v9; // ebx
  HMONITOR v10; // rax
  DirectUI::DUIXmlParser *v12; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Element *v13; // [rsp+38h] [rbp-30h] BYREF
  RECT rc; // [rsp+40h] [rbp-28h] BYREF

  *a6 = 0LL;
  v7 = (DirectUI::TouchHWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x1A8);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchHWNDElement::TouchHWNDElement(v7);
    *(_QWORD *)v8 = &CDUIHost::`vftable';
    v13 = 0LL;
    v9 = DirectUI::TouchHWNDElement::Initialize(v8, a1, 1, 0x18u, 0LL, a5);
    if ( v9 < 0 )
      goto LABEL_7;
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
    v10 = MonitorFromRect(&rc, 1u);
    DirectUI::TouchHWNDElement::UsePerMonitorScaling(v8, v10);
    v9 = (*(__int64 (__fastcall **)(DirectUI::TouchHWNDElement *, DirectUI::DUIXmlParser **))(*(_QWORD *)v8 + 440LL))(
           v8,
           &v12);
    if ( v9 < 0 )
      goto LABEL_7;
    v9 = DirectUI::DUIXmlParser::CreateElement(v12, L"Root", v8, 0LL, 0LL, &v13);
    if ( v9 >= 0 )
      *a6 = v8;
    DirectUI::DUIXmlParser::Destroy(v12);
    if ( v9 < 0 )
    {
LABEL_7:
      DirectUI::Element::Destroy(v8, 1);
      if ( v13 )
        DirectUI::Element::Destroy(v13, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
