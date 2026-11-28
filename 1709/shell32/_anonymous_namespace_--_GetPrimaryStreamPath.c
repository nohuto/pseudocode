/*
 * XREFs of _anonymous_namespace_::_GetPrimaryStreamPath @ 0x1803D8B24
 * Callers:
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1803D7284 (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall anonymous_namespace_::_GetPrimaryStreamPath(wchar_t *Str, _QWORD *a2, _QWORD *a3)
{
  int v4; // esi
  wchar_t *v7; // rbx
  wchar_t *v8; // rax
  wchar_t *v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]

  *a2 = 0LL;
  *a3 = 0LL;
  v4 = 0;
  v7 = wcsrchr(Str, 0x5Cu);
  v8 = wcsrchr(Str, 0x2Fu);
  if ( v7 > v8 )
    v8 = v7;
  v9 = wcschr(v8, 0x3Au);
  if ( v9 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v12,
           (__int64)Str,
           v9 - Str);
    if ( v4 >= 0 )
    {
      v10 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a2 = v10;
      *a3 = v10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  else
  {
    *a3 = Str;
  }
  return (unsigned int)v4;
}
