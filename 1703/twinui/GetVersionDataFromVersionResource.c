/*
 * XREFs of GetVersionDataFromVersionResource @ 0x1804EB948
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1804EBDD4 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802968A0 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetVersionDataFromVersionResource(
        void *hProcess,
        wchar_t **ppszProductVersion,
        wchar_t **ppszCompanyName)
{
  int Error; // ebx
  unsigned __int64 v8; // [rsp+20h] [rbp-28h]
  unsigned int cchProcessNameLength; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> item; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *pszProcessName; // [rsp+68h] [rbp+20h] BYREF

  *ppszProductVersion = 0LL;
  *ppszCompanyName = 0LL;
  cchProcessNameLength = 260;
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            hProcess,
            (unsigned int)ppszProductVersion,
            0LL,
            0x104uLL,
            v8,
            &pszProcessName);
  if ( Error >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, pszProcessName, &cchProcessNameLength)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      item.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
      Error = SHSimpleItemFromAttributes(
                pszProcessName,
                0x80u,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)&item.ptr_);
      if ( Error >= 0 )
      {
        Error = item.ptr_->GetString(item.ptr_, &PKEY_Software_ProductVersion, ppszProductVersion);
        if ( Error >= 0 )
          Error = item.ptr_->GetString(item.ptr_, &PKEY_Company, ppszCompanyName);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
    }
    CoTaskMemFree(pszProcessName);
  }
  return (unsigned int)Error;
}
