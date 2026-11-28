/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_b31a7ee49596f02cdde0545643ebbb5a___ @ 0x180197614
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18023BD30 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_b31a7ee49596f02cdde0545643ebbb5a___(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *pszFormat,
        char *argList,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >::InitializeMessage::__l2::<lambda_b31a7ee49596f02cdde0545643ebbb5a> *a3,
        ...)
{
  unsigned __int64 v6; // rsi
  signed int Error; // ebx
  bool v8; // al
  unsigned __int64 cchStringDataCapacity; // rcx
  WCHAR *lpBuffer; // [rsp+20h] [rbp-38h]
  DWORD nSize; // [rsp+28h] [rbp-30h]
  va_list Arguments; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  Arguments = va_arg(va1, va_list);
  v6 = 32LL;
  while ( 1 )
  {
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              pszFormat,
              v6);
    if ( Error < 0 )
      break;
    nSize = pszFormat->_cchStringDataCapacity;
    lpBuffer = pszFormat->_pszStringData;
    va_copy(Arguments, (va_list)a3);
    if ( FormatMessageW(0x400u, argList, 0, 0, lpBuffer, nSize, (va_list *)va) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    v8 = Error == -2147024774;
    if ( Error != -2147024774 )
      goto LABEL_11;
    cchStringDataCapacity = pszFormat->_cchStringDataCapacity;
    v6 = -1LL;
    if ( cchStringDataCapacity + 32 >= cchStringDataCapacity )
      v6 = cchStringDataCapacity + 32;
    Error = cchStringDataCapacity + 32 < cchStringDataCapacity ? 0x80070216 : 0;
    if ( cchStringDataCapacity + 32 < cchStringDataCapacity )
    {
      v8 = 0;
LABEL_11:
      if ( !v8 )
      {
        if ( Error >= 0 )
        {
          pszFormat->_cchStringData = -1LL;
          return (unsigned int)Error;
        }
        break;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszFormat);
  return (unsigned int)Error;
}
