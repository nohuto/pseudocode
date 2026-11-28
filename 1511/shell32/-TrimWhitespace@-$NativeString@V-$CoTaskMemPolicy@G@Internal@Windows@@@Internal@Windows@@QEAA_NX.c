/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1803807B4
 * Callers:
 *     ?AddFolder@CHomeOperationSink@@AEAAJAEAV?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@PEAUIShellItem@@@Z @ 0x1803802F0 (-AddFolder@CHomeOperationSink@@AEAAJAEAV-$CStringHashTable@V-$ComPtr@UIShellItem@@@WRL@Microsoft.c)
 *     ?Initialize@LaunchSettingsPageHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1803EFD20 (-Initialize@LaunchSettingsPageHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E2338 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        void **a1)
{
  __int64 v2; // rcx
  char *v3; // rsi
  char i; // di
  char v5; // bp
  unsigned __int64 v6; // rsi

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  v3 = *(char **)(v2 + 8);
  for ( i = 0; v3; --v3 )
  {
    if ( !wcschr(Str, *((_WORD *)*a1 + (_QWORD)v3 - 1)) )
      break;
  }
  if ( v3 == a1[1] )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    *((_WORD *)*a1 + (_QWORD)v3) = 0;
    a1[1] = v3;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  v6 = 0LL;
  if ( a1[1] )
  {
    do
    {
      if ( !wcschr(Str, *((_WORD *)*a1 + v6)) )
        break;
      ++v6;
    }
    while ( v6 < (unsigned __int64)a1[1] );
    if ( v6 )
    {
      memmove(*a1, (char *)*a1 + 2 * v6, 2 * (__int64)((__int64)a1[1] - v6) + 2);
      a1[1] = (char *)a1[1] - v6;
      return 1;
    }
  }
  if ( v5 )
    return 1;
  return i;
}
