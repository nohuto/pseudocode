/*
 * XREFs of ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x1803CCBEC
 * Callers:
 *     ??0?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAA@PEBD@Z @ 0x1803BE434 (--0-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAA@PEBD@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

_UNKNOWN **__fastcall std::vector<unsigned int>::_Construct_n(_QWORD *a1, unsigned __int64 a2, unsigned int *a3)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v5; // rdi
  __int64 v7; // rsi
  _DWORD *v8; // rcx
  char *v9; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = 4 * a2;
    result = (_UNKNOWN **)operator new(4 * a2);
    v8 = result;
    if ( !result )
      std::_Xbad_alloc();
    *a1 = result;
    a1[1] = result;
    v9 = (char *)result + v7;
    a1[2] = (char *)result + v7;
    try
    {
      for ( ; v5; --v5 )
      {
        result = (_UNKNOWN **)*a3;
        *v8++ = (_DWORD)result;
      }
      a1[1] = v9;
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy((__int64)a1);
      throw;
    }
  }
  return result;
}
