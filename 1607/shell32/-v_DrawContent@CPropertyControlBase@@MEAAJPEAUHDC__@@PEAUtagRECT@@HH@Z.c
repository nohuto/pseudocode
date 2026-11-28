/*
 * XREFs of ?v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000E410
 * Callers:
 *     ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000E160 (-v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18011E770 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18011EB00 (-GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::v_DrawContent(
        CPropertyControlBase *this,
        HDC a2,
        LPRECT lprc,
        unsigned int a4,
        unsigned int a5)
{
  CPropertyControlBase *v7; // rcx
  int (*v10)(CPropertyControlBase *__hidden, unsigned __int16 **); // rax
  int DisplayText; // eax
  unsigned int v12; // edi
  unsigned int (*v13)(CPropertyControlBase *__hidden, int, int, HDC); // rax
  UINT format; // eax
  UINT v15; // ebp
  COLORREF TextColor; // eax
  LPCWSTR lpchText; // [rsp+30h] [rbp-38h] BYREF

  v7 = (CPropertyControlBase *)((char *)this + 72);
  v10 = *(int (**)(CPropertyControlBase *__hidden, unsigned __int16 **))(*(_QWORD *)v7 + 152LL);
  if ( v10 == CPropertyControlBase::GetDisplayText )
    DisplayText = CPropertyControlBase::GetDisplayText(v7, (unsigned __int16 **)&lpchText);
  else
    DisplayText = ((__int64 (__fastcall *)(CPropertyControlBase *, LPCWSTR *))v10)(v7, &lpchText);
  v12 = DisplayText;
  if ( DisplayText >= 0 )
  {
    v13 = *(unsigned int (**)(CPropertyControlBase *__hidden, int, int, HDC))(*(_QWORD *)this + 112LL);
    if ( v13 == CPropertyControlBase::v_GetDrawTextFlags )
      format = CPropertyControlBase::v_GetDrawTextFlags(this, a4, a5, a2);
    else
      format = ((__int64 (__fastcall *)(CPropertyControlBase *, _QWORD, _QWORD, HDC))v13)(this, a4, a5, a2);
    v15 = format;
    if ( (*((_DWORD *)this + 36) & 0x100) != 0 )
    {
      TextColor = GetTextColor(a2);
      DUIDrawShadowText(a2, lpchText, 0xFFFFFFFFLL, lprc, v15, TextColor);
    }
    else
    {
      DrawTextW(a2, lpchText, -1, lprc, format);
    }
    CoTaskMemFree((LPVOID)lpchText);
  }
  return v12;
}
