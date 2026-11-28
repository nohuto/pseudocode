/*
 * XREFs of ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x18026F040
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180276894 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1802CA688 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800FFF48 (--_U@YAPEAX_K@Z.c)
 */

char *__fastcall std::_Maklocstr<char>(const char *_Ptr, char *__formal, const _Cvtvec *a3)
{
  const char *v3; // rdi
  __int64 v4; // rbx
  size_t v5; // rbx
  char *result; // rax
  char *v7; // rdx

  v3 = _Ptr;
  v4 = -1LL;
  do
    ++v4;
  while ( _Ptr[v4] );
  v5 = v4 + 1;
  result = (char *)operator new[](v5);
  if ( v5 )
  {
    v7 = (char *)(result - v3);
    do
    {
      v3[(_QWORD)v7] = *v3;
      ++v3;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
