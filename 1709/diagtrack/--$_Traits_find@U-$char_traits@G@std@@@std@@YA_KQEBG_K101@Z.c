/*
 * XREFs of ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18007AA50
 * Callers:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180090D0C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1801093E4 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find<std::char_traits<unsigned short>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  __int64 v9; // rsi
  char *i; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // r9
  int v15; // ecx

  if ( a5 <= a2 )
  {
    v7 = a2 - a5;
    if ( a3 <= v7 )
    {
      if ( !a5 )
        return a3;
      v9 = a1 + 2 * v7;
      for ( i = (char *)(a1 + 2 * a3); ; i += 2 )
      {
        v11 = (v9 + 2 - (__int64)i) >> 1;
        if ( v11 )
        {
          while ( *(_WORD *)i != *a4 )
          {
            i += 2;
            if ( !--v11 )
              goto LABEL_9;
          }
        }
        else
        {
LABEL_9:
          i = 0LL;
        }
        if ( !i )
          break;
        v12 = a5;
        v13 = a4;
        while ( 1 )
        {
          v14 = *(unsigned __int16 *)((char *)v13 + i - (char *)a4);
          if ( v14 != *v13 )
            break;
          ++v13;
          if ( !--v12 )
          {
            v15 = 0;
            goto LABEL_15;
          }
        }
        v15 = v14 < *v13 ? -1 : 1;
LABEL_15:
        if ( !v15 )
          return (__int64)&i[-a1] >> 1;
      }
    }
  }
  return -1LL;
}
