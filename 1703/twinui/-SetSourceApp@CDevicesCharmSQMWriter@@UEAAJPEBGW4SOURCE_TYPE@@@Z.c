/*
 * XREFs of ?SetSourceApp@CDevicesCharmSQMWriter@@UEAAJPEBGW4SOURCE_TYPE@@@Z @ 0x1803FA960
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::SetSourceApp(
        CDevicesCharmSQMWriter *this,
        const wchar_t *pszAppId,
        SOURCE_TYPE sourceType)
{
  int v5; // r8d
  wchar_t *pszStringData; // rdx

  if ( sourceType == SOURCE_TYPE_WIN8 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           &this->_spszSourceAppPackageFullName,
           0LL);
    if ( v5 < 0 )
      goto LABEL_9;
    pszStringData = this->_spszSourceAppPackageFullName._pszStringData;
    goto LABEL_8;
  }
  pszAppId = L"Desktop";
  if ( sourceType != SOURCE_TYPE_WINBLUE )
    pszAppId = L"StartScreen";
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         &this->_spszSourceAppPackageFullName,
         0LL);
  if ( v5 >= 0 )
  {
    pszStringData = this->_spszSourceAppPackageFullName._pszStringData;
LABEL_8:
    *pszStringData = 0;
    this->_spszSourceAppPackageFullName._cchStringData = 0LL;
  }
LABEL_9:
  if ( v5 < 0 )
    return (unsigned int)v5;
  else
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &this->_spszSourceUserAppModelID,
             pszAppId,
             0xFFFFFFFFFFFFFFFFuLL);
}
