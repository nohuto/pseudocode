/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180116838
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x180112AE8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180112AE8.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K@Z @ 0x1800464A0 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K@Z.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180046E00 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  bool v6; // cf
  _QWORD *v7; // rax

  v2 = Src[2];
  if ( v2 == -1 || ~v2 == 1 )
    std::_Xlength_error("string too long");
  v3 = v2 + 1;
  if ( std::wstring::_Grow((const void **)Src, v2 + 1) )
  {
    if ( Src[3] < 8uLL )
      v4 = Src;
    else
      v4 = (_QWORD *)*Src;
    if ( Src[3] < 8uLL )
      v5 = Src;
    else
      v5 = (_QWORD *)*Src;
    memmove((char *)v5 + 2, v4, 2LL * Src[2]);
    std::wstring::_Chassign(Src, 0LL, 1LL, 91);
    v6 = Src[3] < 8uLL;
    Src[2] = v3;
    if ( v6 )
      v7 = Src;
    else
      v7 = (_QWORD *)*Src;
    *((_WORD *)v7 + v3) = 0;
  }
  return Src;
}
