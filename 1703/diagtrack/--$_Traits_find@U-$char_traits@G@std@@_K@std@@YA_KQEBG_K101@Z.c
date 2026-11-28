/*
 * XREFs of ??$_Traits_find@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K101@Z @ 0x18006E060
 * Callers:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800472E8 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004742C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find<std::char_traits<unsigned short>,unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  __int64 v8; // rdi
  _WORD *i; // rcx
  __int64 v10; // rax
  unsigned __int64 v12; // r9
  _WORD *v13; // rdx
  _WORD *v14; // r8
  int v15; // eax

  if ( a5 > a2 )
    return -1LL;
  v7 = a2 - a5;
  if ( a3 > v7 )
    return -1LL;
  if ( a5 )
  {
    v8 = a1 + 2 * v7;
    for ( i = (_WORD *)(a1 + 2 * a3); ; ++i )
    {
      v10 = (v8 + 2 - (__int64)i) >> 1;
      if ( v10 )
      {
        while ( *i != *a4 )
        {
          ++i;
          if ( !--v10 )
            goto LABEL_8;
        }
      }
      else
      {
LABEL_8:
        i = 0LL;
      }
      if ( !i )
        break;
      v12 = a5;
      v13 = a4;
      v14 = i;
      while ( *v14 == *v13 )
      {
        ++v14;
        ++v13;
        if ( !--v12 )
        {
          v15 = 0;
          goto LABEL_15;
        }
      }
      v15 = *v14 < *v13 ? -1 : 1;
LABEL_15:
      if ( !v15 )
        return ((__int64)i - a1) >> 1;
    }
    return -1LL;
  }
  return a3;
}
