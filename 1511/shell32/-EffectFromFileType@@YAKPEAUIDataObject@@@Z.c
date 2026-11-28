/*
 * XREFs of ?EffectFromFileType@@YAKPEAUIDataObject@@@Z @ 0x180448370
 * Callers:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x18044AE9C (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 * Callees:
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetUIObjectOf @ 0x180112C8C (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall EffectFromFileType(struct IDataObject *a1)
{
  __int64 v1; // rdx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  BOOL v5; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+44h] [rbp-14h] BYREF

  v5 = 0;
  if ( (int)DataObj_GetIDList((__int64)a1, 0, (LPITEMIDLIST *)&pv) >= 0 )
  {
    if ( (int)SHGetUIObjectOf((LPCITEMIDLIST)pv, v1, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v3) >= 0 )
    {
      v6 = 4;
      (*(void (__fastcall **)(__int64, _QWORD, __int64, const wchar_t *, BOOL *, int *))(*(_QWORD *)v3 + 48LL))(
        v3,
        0LL,
        6LL,
        L"DefaultDropEffect",
        &v5,
        &v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    CoTaskMemFree(pv);
  }
  return v5;
}
