/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000330C
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800031C4 (-_Reallocate@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 * Callees:
 *     <none>
 */

std::_Ref_count_base **__fastcall std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>(
        std::_Ref_count_base **a1,
        std::_Ref_count_base **a2,
        std::_Ref_count_base **a3)
{
  std::_Ref_count_base **v4; // rbx
  std::_Ref_count_base **v5; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v6; // [rsp+58h] [rbp+20h]

  v5 = a3;
  v6 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = *a1;
        a3[1] = a1[1];
        *a1 = 0LL;
        a1[1] = 0LL;
      }
      a3 += 2;
      v5 = a3;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    if ( v6 != v5 )
    {
      v4 = v6 + 1;
      do
      {
        if ( *v4 )
          std::_Ref_count_base::_Decref(*v4);
        v4 += 2;
      }
      while ( v4 - 1 != v5 );
    }
    throw;
  }
  return a3;
}
