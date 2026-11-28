/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18016E060
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18016E028 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBD0@Z @ 0x180276D88 (-from_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2_ea_180276D88.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800C5B14 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800C675C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Inside@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA_NPEB_W@Z @ 0x1802DFFAC (-_Inside@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA_NPEB_W@Z.c)
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z @ 0x1802E03AC (-copy@-$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z.c)
 */

__int64 *__fastcall std::wstring::append(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rax
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rcx
  bool v11; // cf
  __int64 v12; // rax

  if ( (unsigned __int8)std::wstring::_Inside(a1, a2) )
  {
    if ( (unsigned __int64)a1[3] < 8 )
      v6 = (__int64)a1;
    else
      v6 = *a1;
    return std::wstring::append(a1, a1, (a2 - v6) >> 1, a3);
  }
  else
  {
    v8 = a1[2];
    if ( -1 - v8 <= a3 )
      std::_Xlength_error("string too long");
    if ( a3 )
    {
      v9 = v8 + a3;
      if ( std::wstring::_Grow(a1, v8 + a3, 0) )
      {
        if ( (unsigned __int64)a1[3] < 8 )
          v10 = (__int64)a1;
        else
          v10 = *a1;
        std::char_traits<wchar_t>::copy(v10 + 2 * a1[2], a2);
        v11 = (unsigned __int64)a1[3] < 8;
        a1[2] = v9;
        if ( v11 )
          v12 = (__int64)a1;
        else
          v12 = *a1;
        *(_WORD *)(v12 + 2 * v9) = 0;
      }
    }
    return a1;
  }
}
