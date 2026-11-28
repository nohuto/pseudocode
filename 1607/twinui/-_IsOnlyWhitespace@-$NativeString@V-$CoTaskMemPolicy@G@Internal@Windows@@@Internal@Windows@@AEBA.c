/*
 * XREFs of ?_IsOnlyWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x18003BBE0
 * Callers:
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18003BC68 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsOnlyWhitespace(
        _QWORD *a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // rdi
  char v4; // si

  v1 = a1[1];
  if ( v1 == -1LL )
  {
    if ( *a1 )
    {
      v1 = -1LL;
      do
        ++v1;
      while ( *(_WORD *)(*a1 + 2 * v1) );
    }
    else
    {
      v1 = 0LL;
    }
  }
  v3 = 0LL;
  if ( !v1 )
    return 0;
  v4 = 1;
  do
  {
    if ( !wcschr(Str, *(_WORD *)(*a1 + 2 * v3)) )
      break;
    ++v3;
  }
  while ( v3 < v1 );
  if ( !v3 || v3 != v1 )
    return 0;
  return v4;
}
