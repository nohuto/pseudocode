/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18011B230
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1800E4ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180007D90 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180118148 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

_QWORD *__fastcall std::wstring::assign(_QWORD *a1, size_t a2, wchar_t a3)
{
  bool v6; // cf
  _QWORD *v7; // rax

  if ( a2 == -1LL )
    std::_Xlength_error("string too long");
  if ( std::wstring::_Grow((__int64)a1, a2, 0) )
  {
    std::wstring::_Chassign(a1, 0LL, a2, a3);
    v6 = a1[3] < 8uLL;
    a1[2] = a2;
    if ( v6 )
      v7 = a1;
    else
      v7 = (_QWORD *)*a1;
    *((_WORD *)v7 + a2) = 0;
  }
  return a1;
}
