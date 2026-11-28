/*
 * XREFs of SHAddDefaultPropertiesByExt @ 0x180130700
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     AssocGetPropListForExt @ 0x180130390 (AssocGetPropListForExt.c)
 *     GetKeyArrayFromPropertyList @ 0x1801305BC (GetKeyArrayFromPropertyList.c)
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x180130B40 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHAddDefaultPropertiesByExt(PCWSTR pszExt, IPropertyStore *pPropStore)
{
  HRESULT PropListForExt; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  PropListForExt = AssocGetPropListForExt(
                     (__int64)pszExt,
                     (__int64)&PKEY_PropList_SetDefaultsFor,
                     &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                     (void **)&v7);
  if ( PropListForExt >= 0 )
  {
    PropListForExt = GetKeyArrayFromPropertyList(v7, &hMem, &v5);
    if ( PropListForExt >= 0 )
    {
      PropListForExt = AddDefaultProperties((DWORD)hMem, v5, pPropStore, 0LL);
      LocalFree(hMem);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return PropListForExt;
}
