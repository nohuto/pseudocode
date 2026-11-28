/*
 * XREFs of AssocGetPropListForExt @ 0x180130390
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x180130700 (SHAddDefaultPropertiesByExt.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x180130498 (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 *     _FindAssocPropKey @ 0x18013055C (_FindAssocPropKey.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocGetPropListForExt(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT AssocPropKey; // ebx
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  AssocPropKey = FindAssocPropKey(a2, &v10);
  if ( AssocPropKey >= 0 )
  {
    ppv = 0LL;
    clsid = CLSID_QueryAssociations;
    AssocPropKey = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
    if ( AssocPropKey >= 0 )
    {
      AssocPropKey = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4LL, a1);
      if ( AssocPropKey >= 0 )
      {
        *(_QWORD *)&clsid.Data1 = 0LL;
        AssocPropKey = _GetAssocAt((struct IQueryAssociations *)ppv, v10, (unsigned __int16 **)&clsid);
        if ( AssocPropKey >= 0 )
          AssocPropKey = PSGetPropertyDescriptionListFromString(*(LPCWSTR *)&clsid.Data1, a3, a4);
        v8 = *(void **)&clsid.Data1;
        *(_QWORD *)&clsid.Data1 = 0LL;
        CoTaskMemFree(v8);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  }
  return (unsigned int)AssocPropKey;
}
