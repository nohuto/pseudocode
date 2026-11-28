/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180225A58
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180225AFC (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        wchar_t **ppsz)
{
  int v4; // r8d
  wchar_t *pszStringData; // rax

  *ppsz = 0LL;
  v4 = 0;
  if ( this->_pszStringData )
    goto LABEL_4;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(this, 0LL);
  if ( v4 >= 0 )
  {
    *this->_pszStringData = 0;
    this->_cchStringData = 0LL;
LABEL_4:
    pszStringData = this->_pszStringData;
    this->_pszStringData = 0LL;
    this->_cchStringDataCapacity = 0LL;
    this->_cchStringData = 0LL;
    *ppsz = pszStringData;
  }
  return (unsigned int)v4;
}
