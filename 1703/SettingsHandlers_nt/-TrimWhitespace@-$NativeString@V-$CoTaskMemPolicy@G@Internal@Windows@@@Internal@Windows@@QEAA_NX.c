/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1801AA3A0
 * Callers:
 *     ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801A9C30 (-SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007444C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        void **a1)
{
  __int64 v2; // rcx
  char *i; // rdi
  char *v4; // rbp
  unsigned __int64 v5; // rsi
  char result; // al

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  for ( i = *(char **)(v2 + 8); i; --i )
  {
    if ( !wcschr(asc_180369A48, *((_WORD *)*a1 + (_QWORD)i - 1)) )
      break;
  }
  v4 = (char *)a1[1];
  if ( i != v4 )
  {
    *((_WORD *)*a1 + (_QWORD)i) = 0;
    a1[1] = i;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  v5 = 0LL;
  if ( !a1[1] )
    goto LABEL_11;
  do
  {
    if ( !wcschr(asc_180369A48, *((_WORD *)*a1 + v5)) )
      break;
    ++v5;
  }
  while ( v5 < (unsigned __int64)a1[1] );
  if ( v5 )
  {
    memmove_0(*a1, (char *)*a1 + 2 * v5, 2 * (__int64)((__int64)a1[1] - v5) + 2);
    a1[1] = (char *)a1[1] - v5;
  }
  else
  {
LABEL_11:
    result = 0;
    if ( i == v4 )
      return result;
  }
  return 1;
}
