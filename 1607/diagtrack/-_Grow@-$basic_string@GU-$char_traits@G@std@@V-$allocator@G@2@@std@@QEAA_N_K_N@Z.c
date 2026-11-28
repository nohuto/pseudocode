/*
 * XREFs of ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18002DC84
 * Callers:
 *     ??$_Integral_to_string@GK@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@K@Z @ 0x18001D5D4 (--$_Integral_to_string@GK@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@K@.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18002E44C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18002E9F4 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 *     ??$make_pair@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAH@Z @ 0x180032424 (--$make_pair@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H@std@@YA-AU-$pair.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x18003711C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003711C.c)
 *     ??$_Integral_to_string@G_K@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_K@Z @ 0x180045570 (--$_Integral_to_string@G_K@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@0@_.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x180081C14 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18008C038 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

bool __fastcall std::wstring::_Grow(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // r8

  v3 = a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( *(_QWORD *)(a1 + 24) < a2 )
  {
    std::wstring::_Copy(a1, a2, *(_QWORD **)(a1 + 16));
  }
  else if ( a3 && a2 < 8 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( a2 < v5 )
      v5 = a2;
    LOBYTE(a2) = 1;
    std::wstring::_Tidy(a1, a2, v5);
  }
  else if ( !a2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      a1 = *(_QWORD *)a1;
    *(_WORD *)a1 = 0;
  }
  return v3 != 0;
}
