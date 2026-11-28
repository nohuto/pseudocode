/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD33C
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD638 (-_Reserve@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B7A10 (--$_Uninit_move@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@IEAAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@0@Z @ 0x1800BCD1C (-_Destroy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@.c)
 */

__int64 __fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Reallocate(char **a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  __int64 result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x28uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>,std::pair<std::string,unsigned __int64>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x28uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 40;
  if ( *a1 )
  {
    std::vector<std::pair<std::string,unsigned __int64>>::_Destroy(
      (unsigned __int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63,
      *a1,
      a1[1]);
    std::_Deallocate(*a1, (a1[2] - *a1) / 40, 0x28uLL);
  }
  a1[2] = &v5[40 * a2];
  result = 5 * v6;
  a1[1] = &v5[40 * v6];
  *a1 = v5;
  return result;
}
