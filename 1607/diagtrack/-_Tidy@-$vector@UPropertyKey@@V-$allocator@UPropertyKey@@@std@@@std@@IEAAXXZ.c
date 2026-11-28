/*
 * XREFs of ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x1800E253C
 * Callers:
 *     ??1?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@XZ @ 0x1800E1C88 (--1-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@XZ.c)
 *     ??1CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1C94 (--1CDualPropertyFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E2480 (-_Destroy@-$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::vector_PropertyKey_std::allocator_PropertyKey___::vector_PropertyKey_std::allocator_PropertyKey____::_1_::catch$0 @ 0x1800E2E33 (_std--vector_PropertyKey_std--allocator_PropertyKey___--vector_PropertyKey_std--allocator_Proper.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180101F28 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x1801337CC (-_Destroy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@.c)
 */

void __fastcall std::vector<PropertyKey>::_Tidy(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<PropertyKey>::_Destroy(a1, *a1, a1[1]);
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 40LL, 0x28uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
