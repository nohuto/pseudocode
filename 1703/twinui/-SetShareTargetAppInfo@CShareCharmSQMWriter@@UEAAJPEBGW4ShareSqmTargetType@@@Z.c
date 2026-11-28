/*
 * XREFs of ?SetShareTargetAppInfo@CShareCharmSQMWriter@@UEAAJPEBGW4ShareSqmTargetType@@@Z @ 0x18040CD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CShareCharmSQMWriter::SetShareTargetAppInfo(
        CShareCharmSQMWriter *this,
        const wchar_t *__formal,
        ShareSqmTargetType a3)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszShareTargetUserAppModelID; // rbx
  __int64 result; // rax

  p_spszShareTargetUserAppModelID = &this->_spszShareTargetUserAppModelID;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             &this->_spszShareTargetUserAppModelID,
             0LL);
  if ( (int)result >= 0 )
  {
    *p_spszShareTargetUserAppModelID->_pszStringData = 0;
    result = (unsigned int)result;
    p_spszShareTargetUserAppModelID->_cchStringData = 0LL;
  }
  return result;
}
