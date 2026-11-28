/*
 * XREFs of ?_OnSystemProperties@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180465F30
 * Callers:
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180465FD0 (-_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnSystemProperties(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, struct IUnknownVtbl *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.System",
           0LL,
           a1[5].lpVtbl);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
