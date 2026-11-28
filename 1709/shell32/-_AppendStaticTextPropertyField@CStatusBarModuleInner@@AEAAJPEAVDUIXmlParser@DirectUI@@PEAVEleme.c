/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180007370
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180007E00 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     GetPropertyValue @ 0x180006094 (GetPropertyValue.c)
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x1800079A8 (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     GetPropertyTooltip @ 0x18001A294 (GetPropertyTooltip.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendStaticTextPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int PropertyValue; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  struct DirectUI::Element *v11; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v13; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  v11 = 0LL;
  PropertyValue = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyStaticTextField", a5, &v11);
  if ( PropertyValue >= 0 )
  {
    v8 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v11, v8);
    memset(&pvar, 0, sizeof(pvar));
    PropertyValue = GetPropertyValue((__int64)a4, (__int64)a5, &pvar);
    if ( PropertyValue < 0 )
      goto LABEL_3;
    v13 = 0LL;
    CoTaskMemFree(0LL);
    PropertyValue = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a5->lpVtbl->FormatForDisplay)(
                      a5,
                      &pvar,
                      0LL,
                      &v13);
    if ( PropertyValue >= 0 )
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v13);
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)GetPropertyTooltip(a4, a5, &pv) >= 0 )
    {
      DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
      DirectUI::Element::SetTooltip(Descendent, 1);
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v13);
    if ( PropertyValue < 0 || (PropertyValue = DirectUI::Element::Add(a3, v11), PropertyValue < 0) )
LABEL_3:
      DirectUI::Element::Destroy(v11, 1);
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropertyValue;
}
