/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803C6EF4
 * Callers:
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJXZ @ 0x18001F33C (-RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJXZ.c)
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x1803C6E60 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *other)
{
  unsigned __int64 cchStringData; // r8
  wchar_t *pszStringData; // rdx

  cchStringData = other->_cchStringData;
  if ( cchStringData == -1LL )
  {
    if ( other->_pszStringData )
    {
      do
        ++cchStringData;
      while ( other->_pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
  }
  pszStringData = (wchar_t *)pszStatus;
  if ( other->_pszStringData )
    pszStringData = other->_pszStringData;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           this,
           pszStringData,
           cchStringData);
}
