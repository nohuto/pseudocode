/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___ @ 0x18008147C
 * Callers:
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800816C4 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180080BF4 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe___(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *pszFormat,
        const wchar_t *argList,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_ba3db7aa6f4c4ff7c0aefa43081dccfe> *a3,
        ...)
{
  unsigned __int64 v6; // rbp
  signed int v7; // ebx
  unsigned __int64 cchStringDataCapacity; // rbx
  wchar_t *pszStringData; // rdi
  bool v10; // al
  unsigned __int64 v12; // rcx
  __int64 Value; // [rsp+68h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v6 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           pszFormat,
           v6);
    if ( v7 < 0 )
      break;
    cchStringDataCapacity = pszFormat->_cchStringDataCapacity;
    pszStringData = pszFormat->_pszStringData;
    _set_errno(0);
    v7 = StringCchVPrintfW(pszStringData, cchStringDataCapacity, argList, (va_list)a3);
    if ( v7 == -2147024774 )
    {
      _get_errno((int *)Valuea);
      v7 = -2147024809;
      if ( (_DWORD)Value != 22 )
        v7 = -2147024774;
    }
    v10 = v7 == -2147024774;
    if ( v7 != -2147024774 )
      goto LABEL_5;
    v12 = pszFormat->_cchStringDataCapacity;
    v6 = -1LL;
    if ( v12 + 32 >= v12 )
      v6 = v12 + 32;
    v7 = v12 + 32 < v12 ? 0x80070216 : 0;
    if ( v12 + 32 < v12 )
    {
      v10 = 0;
LABEL_5:
      if ( !v10 )
      {
        if ( v7 >= 0 )
        {
          pszFormat->_cchStringData = -1LL;
          return (unsigned int)v7;
        }
        break;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pszFormat);
  return (unsigned int)v7;
}
