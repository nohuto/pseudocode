/*
 * XREFs of ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18049BAAC
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18049C0E8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDUIHost::Create(
        HWND hParent,
        bool pdwDeferCookie,
        unsigned int ppElement,
        DirectUI::Element *a4,
        unsigned int *fDblBuffer,
        DirectUI::Element **nCreate)
{
  DirectUI::TouchHWNDElement *v7; // rax
  DirectUI::TouchHWNDElement *v8; // rdi
  int v9; // ebx
  HMONITOR v10; // rax
  DirectUI::DUIXmlParser *pParser; // [rsp+30h] [rbp-38h] BYREF
  DirectUI::Element *pRoot; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  *nCreate = 0LL;
  v7 = (DirectUI::TouchHWNDElement *)DirectUI::HAllocAndZero(0x1A8uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchHWNDElement::TouchHWNDElement(v7);
    v8->__vftable = (DirectUI::TouchHWNDElement_vtbl *)CDUIHost::`vftable';
    pRoot = 0LL;
    v9 = DirectUI::TouchHWNDElement::Initialize(v8, hParent, 1, 0x18u, 0LL, fDblBuffer);
    if ( v9 < 0 )
      goto LABEL_7;
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    v10 = MonitorFromRect(&Rect, 1u);
    DirectUI::TouchHWNDElement::UsePerMonitorScaling(v8, v10);
    v9 = v8->CreateStyleParser(v8, &pParser);
    if ( v9 < 0 )
      goto LABEL_7;
    v9 = DirectUI::DUIXmlParser::CreateElement(pParser, L"Root", v8, 0LL, 0LL, &pRoot);
    if ( v9 >= 0 )
      *nCreate = v8;
    DirectUI::DUIXmlParser::Destroy(pParser);
    if ( v9 < 0 )
    {
LABEL_7:
      DirectUI::Element::Destroy(v8, 1);
      if ( pRoot )
        DirectUI::Element::Destroy(pRoot, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
