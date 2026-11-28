/*
 * XREFs of ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803EC558
 * Callers:
 *     ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z @ 0x1803EBE10 (-GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBG.c)
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803EE850 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDa.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804117F0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180411B08 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804F1400 (-_PlayToPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_PrintPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804F1B78 (-_PrintPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1804F46F0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1804F4A70 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1803EC42C (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1803EC714 (-GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

__int64 __fastcall GenerateStringWithSourceTitle(
        SOURCE_TYPE st,
        const wchar_t *pszAppId,
        HWND__ *hWnd,
        AppNameType preferredNameType,
        UINT nResId,
        wchar_t *pszOut)
{
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int AppNameFromAppId; // ebx
  unsigned int v13; // edx
  HRESULT TitleFromHwnd; // eax
  unsigned __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *plen; // [rsp+38h] [rbp-C8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTitle; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szTemp[256]; // [rsp+60h] [rbp-A0h] BYREF

  memset(&spszTitle, 0, sizeof(spszTitle));
  if ( st )
  {
    v9 = st - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
        spszTitle._cchStringData = -1LL;
        spszTitle._cchStringDataCapacity = -1LL;
        TitleFromHwnd = GenerateTitleFromHwnd(hWnd, &spszTitle._pszStringData);
LABEL_16:
        AppNameFromAppId = TitleFromHwnd;
        goto LABEL_18;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          AppNameFromAppId = -2147418113;
          goto LABEL_24;
        }
        v13 = 7101;
      }
      else
      {
        v13 = 10230;
      }
    }
    else
    {
      v13 = 2711;
    }
LABEL_14:
    AppNameFromAppId = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HMODULE)&CLSID_OpenControlPanel,
            v13,
            (unsigned __int16)hWnd,
            (const wchar_t **)&plen,
            &v16) )
      goto LABEL_18;
    TitleFromHwnd = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &spszTitle,
                      plen,
                      v16);
    goto LABEL_16;
  }
  if ( !pszAppId )
  {
    AppNameFromAppId = -2147024809;
LABEL_18:
    if ( AppNameFromAppId < 0 )
      goto LABEL_24;
    goto LABEL_19;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
  spszTitle._cchStringData = -1LL;
  spszTitle._cchStringDataCapacity = -1LL;
  AppNameFromAppId = GenerateAppNameFromAppId(pszAppId, preferredNameType, &spszTitle._pszStringData);
  if ( AppNameFromAppId < 0 )
  {
    v13 = 2756;
    goto LABEL_14;
  }
LABEL_19:
  if ( nResId )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, nResId, szTemp, 255) - 1) <= 0xFE )
      AppNameFromAppId = StringCchPrintfW(pszOut, 0xFFuLL, szTemp, spszTitle._pszStringData);
    else
      AppNameFromAppId = -2147024774;
  }
  else
  {
    StringCchCopyW(pszOut, 0xFFuLL, spszTitle._pszStringData);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTitle);
  return (unsigned int)AppNameFromAppId;
}
