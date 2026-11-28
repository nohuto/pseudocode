/*
 * XREFs of ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1803C1F20
 * Callers:
 *     ?GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z @ 0x1803C2430 (-GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18021A270 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *this,
        wchar_t **ppszDest)
{
  wchar_t *pszStringData; // rdx
  unsigned __int64 cchStringData; // r8
  int v5; // ebx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > spszT; // [rsp+20h] [rbp-28h] BYREF

  *ppszDest = 0LL;
  pszStringData = this->_pszStringData;
  if ( this->_pszStringData )
  {
    cchStringData = this->_cchStringData;
    memset(&spszT, 0, sizeof(spszT));
    if ( cchStringData == -1LL )
    {
      do
        ++cchStringData;
      while ( pszStringData[cchStringData] );
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           &spszT,
           pszStringData,
           cchStringData);
    if ( v5 >= 0 )
    {
      *ppszDest = spszT._pszStringData;
      memset(&spszT, 0, sizeof(spszT));
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszT);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
