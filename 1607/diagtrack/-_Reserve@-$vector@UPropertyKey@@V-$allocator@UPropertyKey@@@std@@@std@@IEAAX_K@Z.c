/*
 * XREFs of ?_Reserve@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800E5E14
 * Callers:
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800E2C18 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEA_K@-$vector@UPr.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180101F28 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?_Reallocate@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800E5D08 (-_Reallocate@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<PropertyKey>::_Reserve(__int64 a1)
{
  __int64 v1; // r8
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  result = (unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 16) - v1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( !((*(_QWORD *)(a1 + 16) - v1) / 40) )
  {
    v3 = (v1 - *(_QWORD *)a1) / 40;
    if ( v3 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL;
    if ( 0x666666666666666LL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<PropertyKey>::_Reallocate((char **)a1, v6);
  }
  return result;
}
