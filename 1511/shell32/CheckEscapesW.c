/*
 * XREFs of CheckEscapesW @ 0x180255CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800C8AA4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

unsigned __int64 __fastcall CheckEscapesW(char *a1, unsigned int a2)
{
  unsigned __int64 result; // rax
  char *v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rax
  HLOCAL v7; // rbx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  result = *(unsigned __int16 *)a1;
  v4 = a1;
  while ( (_WORD)result )
  {
    if ( (unsigned __int16)result == 32
      || (unsigned __int16)result == 34
      || (unsigned __int16)result == 44
      || (unsigned __int16)result == 59
      || (unsigned __int16)result == 94 )
    {
      v5 = a2;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&a1[2 * v6] );
      result = v6 + 2;
      if ( a2 >= result )
      {
        result = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)a1, 64, a2, &hMem);
        if ( (result & 0x80000000) == 0LL )
        {
          v7 = hMem;
          StringCchCopyW((char *)hMem, v5, a1);
          StringCchPrintfW((unsigned __int16 *)a1, v5, L"\"%s\"", v7);
          return (unsigned __int64)LocalFree(v7);
        }
      }
      return result;
    }
    v4 += 2;
    result = *(unsigned __int16 *)v4;
  }
  return result;
}
