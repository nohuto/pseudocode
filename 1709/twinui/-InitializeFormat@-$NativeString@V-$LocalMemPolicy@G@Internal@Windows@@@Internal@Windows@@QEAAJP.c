/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18047DB80
 * Callers:
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18047D974 (-GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___ @ 0x18047D444 (Windows--Internal--NativeString_Windows--Internal--LocalMemPolicy_unsigned_short____ea_18047D444.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *this,
        wchar_t *pszFormat,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, pszFormat);
  return Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_3e4472143ffabe02b6f29126f94a4c44___(
           this,
           pszFormat,
           (Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> >::InitializeFormat::__l2::<lambda_3e4472143ffabe02b6f29126f94a4c44> *)va);
}
