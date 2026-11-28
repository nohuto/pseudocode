/*
 * XREFs of GetVersionDataFromVersionResource @ 0x1805B37C0
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1805B3C5C (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180396388 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetVersionDataFromVersionResource(HANDLE hProcess, _QWORD *a2, _QWORD *a3)
{
  int Error; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h]
  DWORD dwSize; // [rsp+58h] [rbp+10h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR lpExeName; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  dwSize = 260;
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            (__int64)hProcess,
            (__int64)a2,
            0LL,
            0x104uLL,
            v8,
            (unsigned __int16 **)&lpExeName);
  if ( Error >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, lpExeName, &dwSize) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      Error = SHSimpleItemFromAttributes(lpExeName, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v10);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(void *, void *, _QWORD *))(*(_QWORD *)v10 + 136LL))(
                  v10,
                  &PKEY_Software_ProductVersion,
                  a2);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v10 + 136LL))(
                    v10,
                    &PKEY_Company,
                    a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    CoTaskMemFree(lpExeName);
  }
  return (unsigned int)Error;
}
