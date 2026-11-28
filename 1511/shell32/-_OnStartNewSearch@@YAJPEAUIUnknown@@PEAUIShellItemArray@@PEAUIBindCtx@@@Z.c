/*
 * XREFs of ?_OnStartNewSearch@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _OnStartNewSearch(IUnknown *punk, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v4; // esi
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF
  LPVOID v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = CoCreateInstance(&CLSID_SearchIDListFactory, 0LL, 1u, &GUID_c0a6c367_c264_4385_a704_9088bdc3640e, &v8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8 + 56LL))(
           v8,
           0LL,
           L"item",
           0LL,
           0LL,
           &pv);
    if ( v4 >= 0 )
    {
      v4 = IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
