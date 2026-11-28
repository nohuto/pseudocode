/*
 * XREFs of ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18011AB78
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18011A988 (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIPropertyValue@@@ATL@@QEAA@XZ @ 0x18008E9CC (--1-$CComPtr@UIPropertyValue@@@ATL@@QEAA@XZ.c)
 *     ?_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z @ 0x18011A664 (-_HasDrawControl@CStatusBarModuleInner@@AEAAHPEAUIPropertyDescription@@@Z.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x18011A730 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18011A7E8 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18011ACAC (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180120844 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18042EBFC (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendProperty(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  CStatusBarModuleInner *v9; // rcx
  int appended; // ebx
  struct IUnknown *v13; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  struct _tagpropertykey v16; // [rsp+58h] [rbp-28h] BYREF

  if ( (unsigned int)CStatusBarModuleInner::_HasDrawControl(this, a5) )
  {
    appended = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a5->lpVtbl->GetPropertyKey)(
                 a5,
                 &v16);
    if ( appended >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      appended = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))a4->lpVtbl->GetValueAndState)(
                   a4,
                   &v16,
                   &pvar,
                   v14);
      if ( appended >= 0 )
      {
        v13 = 0LL;
        appended = CreatePropertyValue(&pvar, &v16, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)&v13);
        if ( appended >= 0 )
          appended = CStatusBarModuleInner::_AppendPropertyField(this, a2, a3, a5, v13);
        ATL::CComPtr<IPropertyValue>::~CComPtr<IPropertyValue>((CPropertyValue **)&v13);
      }
      PropVariantClear(&pvar);
    }
  }
  else if ( CStatusBarModuleInner::_IsButtonProperty(v9, a4, a5) )
  {
    return (unsigned int)CStatusBarModuleInner::_AppendButtonField(this, a2, a3, a4, a5);
  }
  else
  {
    return (unsigned int)CStatusBarModuleInner::_AppendStaticTextPropertyField(this, a2, a3, a4, a5);
  }
  return (unsigned int)appended;
}
