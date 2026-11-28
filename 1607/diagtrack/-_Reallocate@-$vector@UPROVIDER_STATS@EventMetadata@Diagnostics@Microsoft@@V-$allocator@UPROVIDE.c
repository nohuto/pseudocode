/*
 * XREFs of ?_Reallocate@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800436BC
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800435DC (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ??$_Uninit_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180043744 (--$_Uninit_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@V-$allocator@UP.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate(
        _QWORD *a1,
        unsigned __int64 a2,
        bool a3)
{
  char *v5; // rax
  char *v6; // r14
  __int64 v7; // rbx
  char *v8; // [rsp+60h] [rbp+8h]

  v5 = (char *)std::_Allocate(a2, 0x20uLL, a3);
  v6 = v5;
  v8 = v5;
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>(
      *a1,
      a1[1],
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x20uLL);
    throw;
  }
  v7 = a1[1] - *a1;
  if ( *a1 )
    std::_Deallocate((void *)*a1, (__int64)(a1[2] - *a1) >> 5, 0x20uLL);
  a1[2] = &v6[32 * a2];
  a1[1] = &v6[v7 & 0xFFFFFFFFFFFFFFE0uLL];
  *a1 = v6;
}
