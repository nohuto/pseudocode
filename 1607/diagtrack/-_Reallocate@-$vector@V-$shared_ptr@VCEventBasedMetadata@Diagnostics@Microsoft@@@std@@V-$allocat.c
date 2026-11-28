/*
 * XREFs of ?_Reallocate@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800031C4
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180003150 (-_Reserve@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ??$_Uninit_move@PEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000330C (--$_Uninit_move@PEAV-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@PEAV12@V-$all.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2,
        bool a3)
{
  char *v5; // rax
  char *v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  char *v9; // [rsp+60h] [rbp+8h]

  v5 = (char *)std::_Allocate(a2, 0x10uLL, a3);
  v6 = v5;
  v9 = v5;
  try
  {
    std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>(
      *a1,
      a1[1],
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v9, a2, 0x10uLL);
    throw;
  }
  v8 = a1[1] - *a1;
  if ( *a1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy(
      v7,
      (std::_Ref_count_base **)*a1,
      (std::_Ref_count_base **)a1[1]);
    std::_Deallocate((void *)*a1, (__int64)(a1[2] - *a1) >> 4, 0x10uLL);
  }
  a1[2] = &v6[16 * a2];
  a1[1] = &v6[v8 & 0xFFFFFFFFFFFFFFF0uLL];
  *a1 = v6;
}
