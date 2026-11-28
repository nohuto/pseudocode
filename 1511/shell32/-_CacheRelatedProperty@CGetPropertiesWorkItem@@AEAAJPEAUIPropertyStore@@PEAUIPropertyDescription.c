/*
 * XREFs of ?_CacheRelatedProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEBG@Z @ 0x18003CA6C
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x18003C82C (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x18003C988 (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_CacheRelatedProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        const unsigned __int16 *a4)
{
  struct IPropertyDescriptionRelatedPropertyInfoVtbl *lpVtbl; // rax
  int v7; // ebx
  struct IPropertyDescription *v9; // [rsp+20h] [rbp-38h] BYREF

  lpVtbl = a3->lpVtbl;
  v9 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IPropertyDescription **))lpVtbl->GetRelatedProperty)(
         a3,
         a4,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v9);
  if ( v7 >= 0 )
    v7 = CGetPropertiesWorkItem::_CacheProperty(this, a2, v9);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v7;
}
