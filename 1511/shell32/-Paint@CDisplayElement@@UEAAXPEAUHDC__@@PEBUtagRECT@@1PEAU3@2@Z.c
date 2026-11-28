/*
 * XREFs of ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18040E9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x18040EC34 (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z @ 0x18040EDA0 (-_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z.c)
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x18046B5C8 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x1804F1120 (-GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1804F11AC (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CDisplayElement::Paint(
        struct IPropertyControlBase **this,
        HDC hdc,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *SecuritySet)
{
  unsigned int v7; // r14d
  HGDIOBJ v8; // r12
  bool IsRTL; // al
  DirectUI::Value *Value; // rdi
  int PosFlagsFromElement; // eax
  UINT format; // esi
  COLORREF TextColor; // ebx
  const unsigned __int16 *String; // rax
  const WCHAR *v15; // rax
  HDC v16; // rdx
  HGDIOBJ h; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::FontCache *v18; // [rsp+38h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-58h] BYREF

  DirectUI::Element::Paint((DirectUI::Element *)this, hdc, a3, a4, SecuritySet, &rc);
  v7 = 0;
  h = 0LL;
  v18 = 0LL;
  CDisplayElement::_InitFont((CDisplayElement *)this, hdc, (HFONT *)&h, &v18);
  v8 = SelectObject(hdc, h);
  if ( this[27] )
  {
    if ( !*((_DWORD *)this + 52) && DirectUI::Element::GetMouseFocused((DirectUI::Element *)this) )
      v7 = 2;
    IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
    (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD, __int64))(*(_QWORD *)this[27] + 72LL))(
      this[27],
      IsRTL ? 0x200 : 0,
      512LL);
    UpdatePropertyPosFlagsFromElement(this[27], (struct DirectUI::Element *)this);
    (*(void (__fastcall **)(struct IPropertyControlBase *, HDC, tagRECT *, _QWORD))(*(_QWORD *)this[27] + 136LL))(
      this[27],
      hdc,
      &rc,
      v7);
  }
  else
  {
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    if ( DirectUI::Value::GetType(Value) == 5 )
    {
      PosFlagsFromElement = GetPosFlagsFromElement((struct DirectUI::Element *)this);
      format = PropCtrlToDrawTextFlags(PosFlagsFromElement, hdc) | 0x8820;
      if ( (DirectUI::Element::GetFontStyle((DirectUI::Element *)this) & 8) != 0 )
      {
        TextColor = GetTextColor(hdc);
        String = DirectUI::Value::GetString(Value);
        DUIDrawShadowText(hdc, String, 0xFFFFFFFFLL, &rc, format, TextColor);
      }
      else
      {
        v15 = DirectUI::Value::GetString(Value);
        DrawTextW(hdc, v15, -1, &rc, format);
      }
    }
    DirectUI::Value::Release(Value);
  }
  SelectObject(hdc, v8);
  CDisplayElement::_UninitFont((CDisplayElement *)this, v16, (HFONT)h, v18);
}
