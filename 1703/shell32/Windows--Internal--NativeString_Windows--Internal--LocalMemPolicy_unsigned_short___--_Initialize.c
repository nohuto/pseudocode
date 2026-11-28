/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ad5658365b7ffb5cf2e9507293f328a3___ @ 0x1802C01FC
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802C0FF0 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1860 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800F8F44 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString_Windows::Internal::LocalMemPolicy_unsigned_short___::_InitializeHelper__lambda_ad5658365b7ffb5cf2e9507293f328a3___(
        __int64 a1,
        const void *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rsi
  signed int Error; // ebx
  bool v8; // al
  unsigned __int64 v9; // rcx
  WCHAR *lpBuffer; // [rsp+20h] [rbp-58h]
  DWORD nSize; // [rsp+28h] [rbp-50h]
  va_list Arguments; // [rsp+40h] [rbp-38h] BYREF

  v6 = 32LL;
  while ( 1 )
  {
    Error = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
              (void **)a1,
              v6,
              a3);
    if ( Error < 0 )
      break;
    nSize = *(_QWORD *)(a1 + 16);
    lpBuffer = *(WCHAR **)a1;
    Arguments = (va_list)a3;
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, &Arguments) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    v8 = Error == -2147024774;
    if ( Error != -2147024774 )
      goto LABEL_11;
    v9 = *(_QWORD *)(a1 + 16);
    v6 = -1LL;
    if ( v9 + 32 >= v9 )
      v6 = v9 + 32;
    Error = v9 + 32 < v9 ? 0x80070216 : 0;
    if ( v9 + 32 < v9 )
    {
      v8 = 0;
LABEL_11:
      if ( !v8 )
      {
        if ( Error >= 0 )
        {
          *(_QWORD *)(a1 + 8) = -1LL;
          return (unsigned int)Error;
        }
        break;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)Error;
}
