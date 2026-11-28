/*
 * XREFs of GetDetailsOfFromPropertyDescription @ 0x1804FB50C
 * Callers:
 *     GetDetailsOfFromPropertyDescriptionList @ 0x1804FB5F8 (GetDetailsOfFromPropertyDescriptionList.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetListViewFlagsFromPropertyDescription @ 0x1804FB684 (GetListViewFlagsFromPropertyDescription.c)
 */

__int64 __fastcall GetDetailsOfFromPropertyDescription(__int64 a1, _DWORD *a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  LPWSTR *v6; // rdx
  int v8; // [rsp+20h] [rbp-48h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v10);
  if ( v4 >= 0 )
  {
    GetListViewFlagsFromPropertyDescription(a1, 3LL, &v8);
    *a2 = v8;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a1 + 80LL))(a1, a2 + 1);
    v5 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a1 + 48LL))(a1, &psz);
    a2[2] = 0;
    v6 = (LPWSTR *)(a2 + 4);
    if ( v5 < 0 )
    {
      return (unsigned int)SHStrDupW(&pvParam, v6);
    }
    else
    {
      v4 = SHStrDupW(psz, v6);
      CoTaskMemFree((LPVOID)psz);
    }
  }
  return (unsigned int)v4;
}
