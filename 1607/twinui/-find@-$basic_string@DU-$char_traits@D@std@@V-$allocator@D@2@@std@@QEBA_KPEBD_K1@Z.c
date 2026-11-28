/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KPEBD_K1@Z @ 0x1803D391C
 * Callers:
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1803BD3AC (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803D4D7C (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::find(_QWORD *a1, _BYTE *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v5; // rbx
  size_t v6; // rdi
  _QWORD *v7; // rax
  char *i; // rsi
  _BYTE *v9; // rax
  int v10; // ecx

  v3 = a1[2];
  v5 = a1;
  if ( a3 < v3 )
  {
    v6 = v3 - a3;
    if ( v6 )
    {
      if ( a1[3] < 0x10uLL )
        v7 = a1;
      else
        v7 = (_QWORD *)*a1;
      for ( i = (char *)v7 + a3; v6; i = v9 + 1 )
      {
        v9 = memchr(i, (char)*a2, v6);
        if ( !v9 )
          break;
        if ( *v9 == *a2 )
          v10 = 0;
        else
          v10 = *v9 < *a2 ? -1 : 1;
        if ( !v10 )
        {
          if ( v5[3] >= 0x10uLL )
            v5 = (_QWORD *)*v5;
          return v9 - (_BYTE *)v5;
        }
        v6 += i - v9 - 1;
      }
    }
  }
  return -1LL;
}
