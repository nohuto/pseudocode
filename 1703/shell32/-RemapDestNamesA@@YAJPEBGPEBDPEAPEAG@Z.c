/*
 * XREFs of ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x1803B5A20
 * Callers:
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x1803B789C (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x18032CAAC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall RemapDestNamesA(PCWSTR pszPathIn, PCSTR pszSrc, unsigned __int16 **a3)
{
  void *v3; // rbx
  PCSTR v5; // rsi
  int v7; // edi
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp+140h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v5 = pszSrc;
  v7 = 1;
  if ( pszSrc )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    do
    {
      if ( !*v5 )
        break;
      if ( SHAnsiToUnicode(v5, pwszDst, 260) )
      {
        v7 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pwszDst);
        if ( v7 >= 0 )
          v7 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)v10, pszPathOut);
      }
      else
      {
        v7 = -2147024773;
      }
      v8 = -1LL;
      do
        ++v8;
      while ( v5[v8] );
      v5 += v8 + 1;
    }
    while ( v7 >= 0 );
    if ( v7 )
      v3 = (void *)v10[0];
    else
      *a3 = (unsigned __int16 *)v10[0];
    CoTaskMemFree(v3);
  }
  return (unsigned int)v7;
}
