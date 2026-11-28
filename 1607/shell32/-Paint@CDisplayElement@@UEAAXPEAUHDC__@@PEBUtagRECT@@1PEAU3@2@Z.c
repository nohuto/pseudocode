/*
 * XREFs of ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18000EB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z @ 0x18000E880 (-_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z.c)
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x18000E8CC (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x18000ECC8 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x18000ED38 (-GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18011EC80 (-WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x180120B00 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDisplayElement::Paint(
        struct IPropertyControlBase **this,
        HDC hdc,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  unsigned int v7; // ebx
  HGDIOBJ v8; // r12
  bool IsRTL; // al
  CPropertyControlBase *v10; // rcx
  int (*v11)(CPropertyControlBase *__hidden, HDC, const struct tagRECT *, int); // rax
  HDC v12; // rdx
  DirectUI::Value *Value; // r14
  int PosFlagsFromElement; // eax
  UINT format; // r15d
  COLORREF TextColor; // ebx
  const unsigned __int16 *String; // rax
  const WCHAR *v18; // rax
  HGDIOBJ h; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::FontCache *v20; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  DirectUI::Element::Paint((DirectUI::Element *)this, hdc, a3, a4, a5, &rc);
  v7 = 0;
  h = 0LL;
  v20 = 0LL;
  CDisplayElement::_InitFont((CDisplayElement *)this, hdc, (HFONT *)&h, &v20);
  v8 = SelectObject(hdc, h);
  if ( this[27] )
  {
    if ( !*((_DWORD *)this + 52) && DirectUI::Element::GetMouseFocused((DirectUI::Element *)this) )
      v7 = 2;
    IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
    (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)this[27] + 72LL))(
      this[27],
      IsRTL ? 0x200 : 0);
    UpdatePropertyPosFlagsFromElement(this[27], (struct DirectUI::Element *)this);
    v10 = this[27];
    v11 = *(int (**)(CPropertyControlBase *__hidden, HDC, const struct tagRECT *, int))(*(_QWORD *)v10 + 136LL);
    if ( v11 == CPropertyControlBase::WindowlessDraw )
      CPropertyControlBase::WindowlessDraw(v10, hdc, &rc, v7);
    else
      ((void (__fastcall *)(CPropertyControlBase *, HDC, tagRECT *, _QWORD))v11)(v10, hdc, &rc, v7);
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
        v18 = DirectUI::Value::GetString(Value);
        DrawTextW(hdc, v18, -1, &rc, format);
      }
    }
    DirectUI::Value::Release(Value);
  }
  SelectObject(hdc, v8);
  CDisplayElement::_UninitFont((CDisplayElement *)this, v12, (HFONT)h, v20);
}
