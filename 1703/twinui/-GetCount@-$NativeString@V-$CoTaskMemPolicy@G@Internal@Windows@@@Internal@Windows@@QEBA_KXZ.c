/*
 * XREFs of ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1800FE1F8
 * Callers:
 *     ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x18032FFA8 (-GetMetricsForText@DWriteUtil@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this)
{
  unsigned __int64 result; // rax

  result = this->_cchStringData;
  if ( result == -1LL )
  {
    if ( this->_pszStringData )
    {
      do
        ++result;
      while ( this->_pszStringData[result] );
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
