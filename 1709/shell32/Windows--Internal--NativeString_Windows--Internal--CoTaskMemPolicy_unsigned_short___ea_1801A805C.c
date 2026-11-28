/*
 * XREFs of Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_b31a7ee49596f02cdde0545643ebbb5a___ @ 0x1801A805C
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801A835C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802373E4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009D78C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short___::_InitializeHelper__lambda_b31a7ee49596f02cdde0545643ebbb5a___(
        __int64 a1,
        const void *a2,
        va_list a3)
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
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (LPVOID *)a1,
              v6);
    if ( Error < 0 )
      break;
    nSize = *(_QWORD *)(a1 + 16);
    lpBuffer = *(WCHAR **)a1;
    Arguments = a3;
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
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)Error;
}
