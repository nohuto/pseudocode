/*
 * XREFs of ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1803EA6B0
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803E9F80 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801B6678 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1804EAE24 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     TileCombinePath @ 0x1804EB1E0 (TileCombinePath.c)
 */

__int64 __fastcall GetLocalizedIconPath(
        const wchar_t *pszUri,
        const wchar_t *pszPackageInstallPath,
        const wchar_t *pszPackageFullName,
        DEVICE_SCALE_FACTOR scale,
        TILE_THEME_SELECTOR eTheme,
        wchar_t *pszLanguage,
        IMrtResourceManager *pIMrtResourceManager,
        wchar_t **ppszIconPath)
{
  wchar_t **v8; // rsi
  int v12; // ebx
  bool v13; // r8
  int v14; // eax
  unsigned __int64 cchStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFullImagePath; // [rsp+58h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProcessedImagePath; // [rsp+70h] [rbp-1h] BYREF
  __int64 v19; // [rsp+88h] [rbp+17h]
  DEVICE_SCALE_FACTOR pscaleFactor; // [rsp+D0h] [rbp+5Fh] BYREF

  pscaleFactor = scale;
  v8 = ppszIconPath;
  spszProcessedImagePath._cchStringData = 0LL;
  spszProcessedImagePath._cchStringDataCapacity = 0LL;
  v19 = 0LL;
  *ppszIconPath = 0LL;
  LODWORD(spszFullImagePath._pszStringData) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProcessedImagePath._cchStringData);
  spszProcessedImagePath._cchStringDataCapacity = -1LL;
  v19 = -1LL;
  v12 = MRTUtils::ProcessMRTFilePath(
          pIMrtResourceManager,
          pszPackageFullName,
          &pscaleFactor,
          (const TILE_DUI_TEMPLATE *)&spszFullImagePath,
          &eTheme,
          pszLanguage,
          pszUri,
          (wchar_t **)&spszProcessedImagePath._cchStringData,
          (bool *)&ppszIconPath);
  if ( v12 >= 0 )
  {
    spszFullImagePath._cchStringData = 0LL;
    spszFullImagePath._cchStringDataCapacity = 0LL;
    spszProcessedImagePath._pszStringData = 0LL;
    if ( (_BYTE)ppszIconPath )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFullImagePath._cchStringData,
              (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProcessedImagePath._cchStringData);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFullImagePath._cchStringData);
      spszFullImagePath._cchStringDataCapacity = -1LL;
      spszProcessedImagePath._pszStringData = (wchar_t *)-1LL;
      v14 = TileCombinePath(
              pszPackageInstallPath,
              (const wchar_t *)spszProcessedImagePath._cchStringData,
              v13,
              (wchar_t **)&spszFullImagePath._cchStringData);
    }
    v12 = v14;
    if ( v14 >= 0 )
    {
      cchStringData = spszFullImagePath._cchStringData;
      spszFullImagePath._cchStringData = 0LL;
      spszProcessedImagePath._pszStringData = 0LL;
      spszFullImagePath._cchStringDataCapacity = 0LL;
      *v8 = (wchar_t *)cchStringData;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFullImagePath._cchStringData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszProcessedImagePath._cchStringData);
  return (unsigned int)v12;
}
