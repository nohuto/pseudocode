/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1801877E8
 * Callers:
 *     TileUtils::s_InitializeMRTResourceManager @ 0x1804EA9AC (TileUtils--s_InitializeMRTResourceManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        wchar_t *pszDest,
        unsigned __int64 cchDest)
{
  if ( this->_pszStringData )
    return StringCchCopyW(pszDest, cchDest, this->_pszStringData);
  *pszDest = 0;
  return 2147943568LL;
}
