/*
 * XREFs of ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1804D4508
 * Callers:
 *     ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z @ 0x1804D3D50 (-GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBG.c)
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804D6A40 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDa.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804FA170 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1804FA46C (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805B94C4 (-_PlayToPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_PrintPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805B9C64 (-_PrintPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1805BC870 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1805BCBFC (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801902C0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1804D43D0 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1804D46C8 (-GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

__int64 __fastcall GenerateStringWithSourceTitle(int a1, const WCHAR *a2, HWND a3, int a4, UINT uID, wchar_t *a6)
{
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ebx
  unsigned int v13; // edx
  int v14; // eax
  __int64 v15; // r9
  unsigned __int16 v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[256]; // [rsp+60h] [rbp-A0h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( a1 )
  {
    v9 = a1 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        v14 = GenerateTitleFromHwnd(a3, &v19);
LABEL_16:
        v12 = v14;
        goto LABEL_18;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          v12 = -2147418113;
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
    v12 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            v13,
            (__int64)a3,
            (const unsigned __int16 **)&v18,
            &v17) )
      goto LABEL_18;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v19,
            (__int64)v18,
            v17,
            v15);
    goto LABEL_16;
  }
  if ( !a2 )
  {
    v12 = -2147024809;
LABEL_18:
    if ( v12 < 0 )
      goto LABEL_24;
    goto LABEL_19;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v12 = GenerateAppNameFromAppId(a2, a4, &v19);
  if ( v12 < 0 )
  {
    v13 = 2756;
    goto LABEL_14;
  }
LABEL_19:
  if ( uID )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 255) - 1) <= 0xFE )
      v12 = StringCchPrintfW(a6, 255LL, (const unsigned __int16 *)Buffer, v19);
    else
      v12 = -2147024774;
  }
  else
  {
    StringCchCopyW((char *)a6, 255LL, (char *)v19);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)v12;
}
