/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1802085F8
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208748 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        wchar_t **ppsz)
{
  int v3; // ecx
  wchar_t *v6; // rax
  wchar_t *pszStringData; // rax

  v3 = 0;
  *ppsz = 0LL;
  if ( this->_pszStringData )
    goto LABEL_14;
  if ( this->_cchStringDataCapacity == -1LL )
  {
    if ( this->_cchStringData == -1LL )
      this->_cchStringData = 0LL;
    this->_cchStringDataCapacity = 0LL;
  }
  if ( !this->_cchStringDataCapacity )
  {
    if ( !is_mul_ok(1uLL, 2uLL) )
      return 2147942934LL;
    v6 = (wchar_t *)CoTaskMemAlloc(2uLL);
    if ( !v6 )
    {
      v3 = -2147024882;
      goto LABEL_13;
    }
    this->_cchStringDataCapacity = 1LL;
    this->_pszStringData = v6;
    *v6 = 0;
  }
  v3 = 0;
  *this->_pszStringData = 0;
  this->_cchStringData = 0LL;
LABEL_13:
  if ( v3 >= 0 )
  {
LABEL_14:
    pszStringData = this->_pszStringData;
    this->_pszStringData = 0LL;
    this->_cchStringDataCapacity = 0LL;
    this->_cchStringData = 0LL;
    *ppsz = pszStringData;
  }
  return (unsigned int)v3;
}
