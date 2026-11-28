/*
 * XREFs of ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180173B50
 * Callers:
 *     ?get_clean_key@UDPEntry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180173960 (-get_clean_key@UDPEntry@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV2.c)
 *     ?get_wellformed_key_with_sep@UDPEntry@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z @ 0x180173A2C (-get_wellformed_key_with_sep@UDPEntry@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800C5B14 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 */

void __fastcall std::wstring::reserve(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 *v3; // rbx
  bool v4; // cf

  v2 = a1[2];
  v3 = a1;
  if ( v2 <= a2 && a1[3] != a2 && std::wstring::_Grow(a1, a2, 1) )
  {
    v4 = (unsigned __int64)v3[3] < 8;
    v3[2] = v2;
    if ( !v4 )
      v3 = (__int64 *)*v3;
    *((_WORD *)v3 + v2) = 0;
  }
}
