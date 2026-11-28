/*
 * XREFs of ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x1804DF5C4
 * Callers:
 *     ?CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z @ 0x1803EDFC0 (-CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x1804E0C34 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

__int64 __fastcall CScreenShooter::GetProtectedContentMessage(wchar_t **ppszMessage)
{
  unsigned __int16 v2; // r8
  int v3; // eax
  int v4; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszMessage; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v8; // [rsp+80h] [rbp+20h] BYREF
  wchar_t *plen; // [rsp+88h] [rbp+28h] BYREF

  *ppszMessage = 0LL;
  memset(&spszAppName, 0, sizeof(spszAppName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppName);
  spszAppName._pszStringData = 0LL;
  spszAppName._cchStringData = -1LL;
  spszAppName._cchStringDataCapacity = -1LL;
  EnumWindows(lambda_49b6a7c3fa7178904162f2b80163a136_::_lambda_invoker_cdecl_, (LPARAM)&spszAppName);
  memset(&spszMessage, 0, sizeof(spszMessage));
  if ( spszAppName._pszStringData && *spszAppName._pszStringData )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           &spszMessage,
           (HMODULE)&CLSID_OpenControlPanel,
           0x1BD4u);
  }
  else
  {
    v4 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HMODULE)&CLSID_OpenControlPanel,
            0x1BD5u,
            v2,
            (const wchar_t **)&plen,
            &v8) )
      goto LABEL_7;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszMessage,
           plen,
           v8);
  }
  v4 = v3;
LABEL_7:
  if ( v4 >= 0 )
  {
    *ppszMessage = spszMessage._pszStringData;
    memset(&spszMessage, 0, sizeof(spszMessage));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMessage);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppName);
  return (unsigned int)v4;
}
