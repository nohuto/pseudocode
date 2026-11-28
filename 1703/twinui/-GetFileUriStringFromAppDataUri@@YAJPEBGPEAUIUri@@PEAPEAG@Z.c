/*
 * XREFs of ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x1804D056C
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x1804D0488 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1804C61E8 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall GetFileUriStringFromAppDataUri(
        const wchar_t *pszPackageFullName,
        IUri *pAppDataUri,
        wchar_t **pbstrFileUri)
{
  int PackageInfoFromPackageFullName; // ebx
  HANDLE CurrentProcess; // rax
  char *obj; // rcx
  Microsoft::WRL::ComPtr<IUri> spFileUri; // [rsp+30h] [rbp-20h] BYREF
  CAutoHandle<void *> shProcessToken; // [rsp+38h] [rbp-18h] BYREF
  CCoTaskMemPtr<PACKAGE_INFO> sprgPackageInfo; // [rsp+40h] [rbp-10h] BYREF
  unsigned int cPackages; // [rsp+78h] [rbp+28h] BYREF

  sprgPackageInfo._obj = 0LL;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     pszPackageFullName,
                                     0x30u,
                                     &cPackages,
                                     &sprgPackageInfo._obj);
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    shProcessToken._obj = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &shProcessToken._obj)
      || (PackageInfoFromPackageFullName = ResultFromKnownLastError(), PackageInfoFromPackageFullName >= 0) )
    {
      spFileUri.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFileUri);
      PackageInfoFromPackageFullName = AppDataIUriToFileIUri(
                                         pAppDataUri,
                                         sprgPackageInfo._obj,
                                         cPackages,
                                         AppDataUriCallbackViaStateAPIset,
                                         shProcessToken._obj,
                                         &spFileUri);
      if ( PackageInfoFromPackageFullName >= 0 )
        PackageInfoFromPackageFullName = spFileUri.ptr_->GetAbsoluteUri(spFileUri.ptr_, pbstrFileUri);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFileUri);
    }
    obj = (char *)shProcessToken._obj;
    shProcessToken._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
  }
  CoTaskMemFree(sprgPackageInfo._obj);
  return (unsigned int)PackageInfoFromPackageFullName;
}
