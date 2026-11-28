/*
 * XREFs of ?s_GetPackageFamilyNameFromAppId@CSearchSuggestionsProvider@@CAJPEBGPEAPEAG@Z @ 0x1803DB260
 * Callers:
 *     ?InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z @ 0x1803DA8D0 (-InitializeAppId@CSearchSuggestionsProvider@@UEAAJPEBG@Z.c)
 *     ?s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z @ 0x1803DB0E4 (-s_GetCallingAppIdAndPackageFamilyName@CSearchSuggestionsProvider@@CAJPEAPEAG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_GetPackageFamilyNameFromAppId(
        const wchar_t *pszAppId,
        wchar_t **ppszPackageFamilyName)
{
  HRESULT v4; // ebx
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+48h] [rbp+10h] BYREF

  *ppszPackageFamilyName = 0LL;
  spsi2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&spsi2.ptr_);
  if ( v4 >= 0 )
  {
    v4 = spsi2.ptr_->GetString(spsi2.ptr_, &PKEY_AppUserModel_PackageFamilyName, ppszPackageFamilyName);
    if ( v4 == -2147023728 )
      v4 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
  return (unsigned int)v4;
}
