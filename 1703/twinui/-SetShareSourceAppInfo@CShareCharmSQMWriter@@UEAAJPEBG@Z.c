/*
 * XREFs of ?SetShareSourceAppInfo@CShareCharmSQMWriter@@UEAAJPEBG@Z @ 0x18040CCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareSourceAppInfo(CShareCharmSQMWriter *this, const wchar_t *__formal)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszSourceUserAppModelID; // rbx
  __int64 result; // rax

  p_spszSourceUserAppModelID = &this->_spszSourceUserAppModelID;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             &this->_spszSourceUserAppModelID,
             0LL);
  if ( (int)result >= 0 )
  {
    *p_spszSourceUserAppModelID->_pszStringData = 0;
    result = (unsigned int)result;
    p_spszSourceUserAppModelID->_cchStringData = 0LL;
  }
  return result;
}
