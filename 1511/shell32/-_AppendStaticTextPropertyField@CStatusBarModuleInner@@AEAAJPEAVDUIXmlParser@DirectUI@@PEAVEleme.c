/*
 * XREFs of ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18003BA94
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18003BE10 (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x18003B4A0 (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     sub_18003D50C @ 0x18003D50C (sub_18003D50C.c)
 *     sub_18003D834 @ 0x18003D834 (sub_18003D834.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendStaticTextPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int FieldElement; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  BOOL v11[2]; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  LPVOID v13; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  *(_QWORD *)v11 = 0LL;
  FieldElement = CStatusBarModuleInner::_CreateFieldElement(
                   this,
                   a2,
                   L"PropertyStaticTextField",
                   a5,
                   (struct DirectUI::Element **)v11);
  if ( FieldElement >= 0 )
  {
    v8 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)v11, v8);
    memset(&pvar, 0, sizeof(pvar));
    FieldElement = sub_18003D50C(a4, a5, &pvar);
    if ( FieldElement < 0 )
      goto LABEL_3;
    v13 = 0LL;
    CoTaskMemFree(0LL);
    FieldElement = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))a5->lpVtbl->FormatForDisplay)(
                     a5,
                     &pvar,
                     0LL,
                     &v13);
    if ( FieldElement >= 0 )
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)v13);
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (int)sub_18003D834(a4, a5, &pv) >= 0 )
    {
      DirectUI::Element::SetAccDesc(Descendent, (const unsigned __int16 *)pv);
      DirectUI::Element::SetTooltip(Descendent, 1);
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(v13);
    if ( FieldElement < 0
      || (FieldElement = DirectUI::Element::Add(a3, *(struct DirectUI::Element **)v11), FieldElement < 0) )
    {
LABEL_3:
      DirectUI::Element::Destroy(*(DirectUI::Element **)v11, 1);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)FieldElement;
}
