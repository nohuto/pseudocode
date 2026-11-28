/*
 * XREFs of ?ValidPathSegment@@YAHPEBG@Z @ 0x1800A6B5C
 * Callers:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800A6A84 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidPathSegment(const unsigned __int16 *a1)
{
  const unsigned __int16 *v1; // rbx
  __int64 result; // rax
  int v3; // edi
  __int64 v4; // rcx

  v1 = a1;
  result = 0LL;
  if ( *a1 && (*a1 != 46 || a1[1] && (a1[1] != 46 || a1[2])) )
  {
    result = 1LL;
    v3 = 1;
    do
    {
      v4 = *v1;
      if ( !(_WORD)v4 )
        break;
      result = PathIsValidCharW(v4, 484LL);
      if ( (_DWORD)result && *v1 != 46 )
        v3 = 0;
      ++v1;
    }
    while ( (_DWORD)result );
    if ( (_DWORD)result )
      return v3 == 0;
  }
  return result;
}
