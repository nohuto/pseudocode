/*
 * XREFs of ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18042F33C
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18042EAA4 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     GetPropertyValue @ 0x18042EA1C (GetPropertyValue.c)
 */

__int64 __fastcall CPropertyButton::_SetText(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IUnknown *a4)
{
  struct IPropertyDescriptionRelatedPropertyInfoVtbl *lpVtbl; // rax
  int PropertyValue; // ebx
  struct IUnknown *v9; // rbx
  const unsigned __int16 *v10; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  struct IUnknown *v14; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  lpVtbl = a3->lpVtbl;
  v14 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IUnknown **))lpVtbl->GetRelatedProperty)(
         a3,
         L"System.RelatedProperty.Text",
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v14) < 0 )
    ATL::AtlComPtrAssign(&v14, a4);
  memset(&pvar, 0, sizeof(pvar));
  PropertyValue = GetPropertyValue((__int64)a2, (__int64)v14, &pvar);
  if ( PropertyValue >= 0 )
  {
    pv = 0LL;
    v9 = v14;
    CoTaskMemFree(0LL);
    PropertyValue = ((__int64 (__fastcall *)(struct IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))v9->lpVtbl[7].AddRef)(
                      v9,
                      &pvar,
                      0LL,
                      &pv);
    if ( PropertyValue >= 0 )
    {
      v10 = (const unsigned __int16 *)pv;
      v11 = StrToID(L"PropertyText");
      Descendent = DirectUI::Element::FindDescendent(this, v11);
      PropertyValue = DirectUI::Element::SetContentString(Descendent, v10);
      if ( PropertyValue >= 0 )
        PropertyValue = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
    }
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  return (unsigned int)PropertyValue;
}
