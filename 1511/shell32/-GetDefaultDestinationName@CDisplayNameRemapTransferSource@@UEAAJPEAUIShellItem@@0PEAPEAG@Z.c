/*
 * XREFs of ?GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1802989A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCleanupSpec @ 0x1800CD85C (PathCleanupSpec.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::GetDefaultDestinationName(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  HRESULT v6; // ebx
  const WCHAR *v7; // rdi
  int v8; // eax
  WCHAR *v9; // r8
  LPCWSTR psz; // [rsp+20h] [rbp-248h] BYREF
  PCWSTR pszDir; // [rsp+28h] [rbp-240h] BYREF
  WCHAR pszSpec[264]; // [rsp+30h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPCWSTR *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &psz);
  if ( v6 >= 0 )
  {
    v7 = psz;
    if ( (int)StringCchCopyW((char *)pszSpec, 260LL, (char *)psz) >= 0
      && ((int (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))a3->lpVtbl->GetDisplayName)(
           a3,
           2147844096LL,
           &pszDir) >= 0 )
    {
      v8 = PathCleanupSpec(pszDir, pszSpec);
      v9 = pszSpec;
      if ( v8 < 0 )
        v9 = (WCHAR *)v7;
      v7 = v9;
      CoTaskMemFree((LPVOID)pszDir);
    }
    v6 = SHStrDupW(v7, a4);
    CoTaskMemFree((LPVOID)psz);
  }
  return (unsigned int)v6;
}
