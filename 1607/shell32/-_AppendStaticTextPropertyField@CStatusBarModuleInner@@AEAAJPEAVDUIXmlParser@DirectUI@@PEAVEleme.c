/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18011A7E8
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18011AB78 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x18011A224 (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     GetPropertyTooltip @ 0x18011E484 (GetPropertyTooltip.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendStaticTextPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct IPropertyDescriptionVtbl *lpVtbl; // rcx
  DirectUI::Element *v11; // rdi
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-29h] BYREF
  LPVOID v15; // [rsp+40h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v17[24]; // [rsp+60h] [rbp-1h] BYREF

  v13 = 0LL;
  v7 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyStaticTextField", a5, &v13);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v13, v8);
    lpVtbl = a5->lpVtbl;
    v11 = Descendent;
    memset(&pvar, 0, sizeof(pvar));
    v7 = ((__int64 (__fastcall *)(struct IPropertyDescription *, _BYTE *))lpVtbl->GetPropertyKey)(a5, v17);
    if ( v7 >= 0 )
      v7 = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, _BYTE *, PROPVARIANT *, LPVOID *))a4->lpVtbl->GetValueAndState)(
             a4,
             v17,
             &pvar,
             &pv);
    if ( v7 < 0 )
      goto LABEL_5;
    v15 = 0LL;
    CoTaskMemFree(0LL);
    v7 = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a5->lpVtbl->FormatForDisplay)(
           a5,
           &pvar,
           0LL,
           &v15);
    if ( v7 >= 0 )
      DirectUI::Element::SetContentString(v11, (const unsigned __int16 *)v15);
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)GetPropertyTooltip(a4, a5, &pv) >= 0 )
    {
      DirectUI::Element::SetAccDesc(v11, (const unsigned __int16 *)pv);
      DirectUI::Element::SetTooltip(v11, 1);
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v15);
    if ( v7 < 0 || (v7 = DirectUI::Element::Add(a3, v13), v7 < 0) )
LABEL_5:
      DirectUI::Element::Destroy(v13, 1);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v7;
}
