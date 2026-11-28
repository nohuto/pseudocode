/*
 * XREFs of SHAddDefaultPropertiesByExt @ 0x180137520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x180134280 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 *     AssocGetPropListForExt @ 0x1801372F0 (AssocGetPropListForExt.c)
 *     ?GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x1801373EC (-GetKeyArrayFromPropertyList@@YAJPEAUIPropertyDescriptionList@@PEAPEAU_tagpropertykey@@PEAI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHAddDefaultPropertiesByExt(PCWSTR pszExt, IPropertyStore *pPropStore)
{
  HRESULT PropListForExt; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF
  struct IPropertyDescriptionList *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  PropListForExt = AssocGetPropListForExt(
                     (__int64)pszExt,
                     (__int64)&PKEY_PropList_SetDefaultsFor,
                     &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                     (void **)&v7);
  if ( PropListForExt >= 0 )
  {
    PropListForExt = GetKeyArrayFromPropertyList(v7, (struct _tagpropertykey **)&hMem, &v5);
    if ( PropListForExt >= 0 )
    {
      PropListForExt = AddDefaultProperties((struct _tagpropertykey *)hMem, v5, pPropStore, 0LL);
      LocalFree(hMem);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return PropListForExt;
}
