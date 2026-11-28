/*
 * XREFs of ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z @ 0x180121068
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180120E20 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18011EB00 (-GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18011FF94 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayElement::_AddDisplayText(CDisplayElement *this, struct IPropertyDescription *a2)
{
  CPropertyControlBase *v3; // rcx
  __int64 (__fastcall *v5)(CPropertyControlBase *, unsigned __int16 **); // rax
  int DisplayText; // eax
  int PropVariant; // edi
  unsigned __int16 *v8; // rdx
  unsigned __int16 *v9; // rcx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v11; // rsi
  unsigned __int16 *v13; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v3 = (CPropertyControlBase *)*((_QWORD *)this + 27);
  v13 = 0LL;
  if ( v3 )
  {
    v5 = *(__int64 (__fastcall **)(CPropertyControlBase *, unsigned __int16 **))(*(_QWORD *)v3 + 152LL);
    if ( v5 == CPropertyControlBase::GetDisplayText )
      DisplayText = CPropertyControlBase::GetDisplayText(v3, &v13);
    else
      DisplayText = v5(v3, &v13);
    PropVariant = DisplayText;
  }
  else
  {
    PropVariant = IUnknown_GetPropVariant(*((struct IUnknown **)this + 25), &pvar);
    if ( PropVariant >= 0 )
    {
      PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, unsigned __int16 **))a2->lpVtbl->FormatForDisplay)(
                      a2,
                      &pvar,
                      *((_DWORD *)this + 52) != 0 ? 4096 : 2048,
                      &v13);
      PropVariantClear(&pvar);
    }
  }
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, &pv) >= 0 )
  {
    DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  v8 = (unsigned __int16 *)&pszPath;
  if ( v13 )
    v8 = v13;
  DirectUI::Element::SetAccValue(this, v8);
  v9 = v13;
  if ( !v13 || !*v13 )
    v9 = L" ";
  String = DirectUI::Value::CreateString(v9, 0LL);
  v11 = String;
  if ( String )
  {
    DirectUI::Element::SetValue(
      this,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      String);
    DirectUI::Value::Release(v11);
  }
  CoTaskMemFree(v13);
  return (unsigned int)PropVariant;
}
