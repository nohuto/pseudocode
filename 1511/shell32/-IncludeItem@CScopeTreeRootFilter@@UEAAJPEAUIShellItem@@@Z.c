/*
 * XREFs of ?IncludeItem@CScopeTreeRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x1803A9250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CScopeTreeRootFilter::IncludeItem(CScopeTreeRootFilter *this, struct IShellItem *a2)
{
  unsigned int v4; // ebp
  int v5; // esi
  int v6; // eax
  LPCWSTR pszStr2; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  int v10; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 541065216LL, &v10);
  if ( v5 < 0 )
    return (unsigned int)v5;
  if ( (v10 & 0x20000000) == 0 )
  {
    v5 = 1;
    goto LABEL_9;
  }
  if ( (v10 & 0x400000) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v9);
    if ( v5 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v9 + 136LL))(
             v9,
             &PKEY_FileExtension,
             &pszStr2) >= 0 )
      {
        v5 = StrCmpICW(L".library-ms", pszStr2) != 0;
        CoTaskMemFree((LPVOID)pszStr2);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
LABEL_9:
    if ( v5 )
      return (unsigned int)v5;
  }
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, __int64, LPCWSTR *))a2->lpVtbl->Compare)(
         a2,
         *((_QWORD *)this + 3),
         0x10000000LL,
         &pszStr2);
  v5 = v6;
  if ( v6 >= 0 )
  {
    LOBYTE(v4) = v6 == 0;
    return v4;
  }
  return (unsigned int)v5;
}
