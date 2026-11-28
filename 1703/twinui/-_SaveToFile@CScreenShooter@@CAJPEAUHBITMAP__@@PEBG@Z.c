/*
 * XREFs of ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1804E0A30
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406___::Run @ 0x1804E0050 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406___--Run.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804E03B8 (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800EFE48 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18037A2F4 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x1804DFB9C (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 */

__int64 __fastcall CScreenShooter::_SaveToFile(HBITMAP__ *hbmToSave, const wchar_t *pszScreenshotPath)
{
  int UniqueScreenshotName; // ebx
  unsigned int v5; // edx
  IStream *v6; // r8
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszScreenshotPath; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t szScreenshotName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szGeneric[264]; // [rsp+270h] [rbp+170h] BYREF

  memset_0(szScreenshotName, 0, 0x208uLL);
  if ( pszScreenshotPath )
  {
    UniqueScreenshotName = StringCchCopyW(szScreenshotName, 0x104uLL, pszScreenshotPath);
  }
  else
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x1BD2u, szGeneric, 260) - 1) > 0x103 )
      return (unsigned int)-2147024774;
    UniqueScreenshotName = PathCchAddExtension(szGeneric, 0x104uLL, L".png");
    if ( UniqueScreenshotName < 0 )
      return (unsigned int)UniqueScreenshotName;
    memset(&spszScreenshotPath, 0, sizeof(spszScreenshotPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenshotPath);
    spszScreenshotPath._cchStringData = -1LL;
    spszScreenshotPath._cchStringDataCapacity = -1LL;
    UniqueScreenshotName = SHGetKnownFolderPath(&FOLDERID_Screenshots, 0x8000u, 0LL, &spszScreenshotPath._pszStringData);
    if ( UniqueScreenshotName >= 0 )
      UniqueScreenshotName = MakeUniqueScreenshotName(
                               szScreenshotName,
                               v5,
                               szGeneric,
                               spszScreenshotPath._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScreenshotPath);
  }
  if ( UniqueScreenshotName >= 0 )
  {
    spWICImagingFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
    UniqueScreenshotName = CoCreateInstance(
                             &CLSID_WICImagingFactory2,
                             0LL,
                             1u,
                             &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                             (LPVOID *)&spWICImagingFactory.ptr_);
    if ( UniqueScreenshotName >= 0 )
    {
      spWICBitmapSource.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
      UniqueScreenshotName = ConvertHBITMAPToWICBitmap(spWICImagingFactory.ptr_, hbmToSave, 2u, &spWICBitmapSource.ptr_);
      if ( UniqueScreenshotName >= 0 )
      {
        UniqueScreenshotName = _SaveImageWithWIC(
                                 spWICImagingFactory.ptr_,
                                 spWICBitmapSource.ptr_,
                                 v6,
                                 szScreenshotName,
                                 0LL);
        if ( UniqueScreenshotName >= 0 )
          SHAddToRecentDocsEx(3LL, szScreenshotName);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
  }
  return (unsigned int)UniqueScreenshotName;
}
