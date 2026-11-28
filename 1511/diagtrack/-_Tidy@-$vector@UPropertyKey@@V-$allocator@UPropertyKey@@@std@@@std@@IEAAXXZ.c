/*
 * XREFs of ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x180076E20
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044260 (-_Destroy@-$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004C080 (-_Destroy@-$_Ref_count_obj@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _std::vector_PropertyKey_std::allocator_PropertyKey___::vector_PropertyKey_std::allocator_PropertyKey____::_1_::catch$0 @ 0x180092B9E (_std--vector_PropertyKey_std--allocator_PropertyKey___--vector_PropertyKey_std--allocator_Proper.c)
 *     ??1?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAA@XZ @ 0x1800DCB64 (--1-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@QEAA@XZ.c)
 *     ?GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180107684 (-GetTopLevelPropertyAsString@ITrigger@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<PropertyKey>::_Tidy(__int64 a1)
{
  void **v1; // rbx
  void **i; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    for ( i = *(void ***)(a1 + 8); v1 != i; v1 += 5 )
    {
      if ( (unsigned __int64)v1[3] >= 8 )
        operator delete(*v1);
      v1[3] = (void *)7;
      v1[2] = 0LL;
      *(_WORD *)v1 = 0;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
