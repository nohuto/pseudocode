/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180067C34
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180067BC0 (-_Reserve@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 * Callees:
 *     ??$_Uninit_move@PEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180037D6C (--$_Uninit_move@PEAV-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@PEAV12@V-$all.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x180069B78 (-_Destroy@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reallocate(
        __int64 a1,
        unsigned __int64 a2)
{
  std::_Ref_count_base **v4; // rdi
  __int64 v5; // rsi
  std::_Ref_count_base **v6; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL || (v4 = (std::_Ref_count_base **)operator new(16 * a2), (v6 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>(
      *(std::_Ref_count_base ***)a1,
      *(std::_Ref_count_base ***)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Destroy();
    operator delete(*(void **)a1);
  }
  *(_QWORD *)(a1 + 16) = &v4[2 * a2];
  *(_QWORD *)(a1 + 8) = (char *)v4 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
  *(_QWORD *)a1 = v4;
}
