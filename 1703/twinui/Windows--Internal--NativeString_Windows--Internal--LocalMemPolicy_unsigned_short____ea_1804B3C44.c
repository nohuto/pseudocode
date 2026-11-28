/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___ @ 0x1804B3C44
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1804B4380 (-InitializeFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJP.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180080BF4 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801E7000 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180237014 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 */

__int64 Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *pszFormat,
        const wchar_t *argList,
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_3e4472143ffabe02b6f29126f94a4c44> *a3,
        ...)
{
  unsigned __int64 v6; // rbp
  signed int v7; // ebx
  unsigned __int64 cchStringDataCapacity; // rbx
  wchar_t *pszStringData; // rdi
  bool v10; // al
  unsigned __int64 v11; // rcx
  __int64 Value; // [rsp+68h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v6 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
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
      goto LABEL_11;
    v11 = pszFormat->_cchStringDataCapacity;
    v6 = -1LL;
    if ( v11 + 32 >= v11 )
      v6 = v11 + 32;
    v7 = v11 + 32 < v11 ? 0x80070216 : 0;
    if ( v11 + 32 < v11 )
    {
      v10 = 0;
LABEL_11:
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
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(pszFormat);
  return (unsigned int)v7;
}
