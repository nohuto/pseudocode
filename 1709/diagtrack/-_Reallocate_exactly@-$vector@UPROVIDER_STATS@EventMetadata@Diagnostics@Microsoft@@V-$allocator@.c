/*
 * XREFs of ?_Reallocate_exactly@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801564FC
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180155E68 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18015541C (--$_Uninitialized_move_al_unchecked@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x18015634C (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate_exactly(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rsi
  char *v7; // [rsp+60h] [rbp+8h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
  v5 = (char *)std::_Allocate(a2, 0x20uLL, 1);
  v6 = (__int64)v5;
  v7 = v5;
  try
  {
    std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>(
      *(_OWORD **)a1,
      *(_OWORD **)(a1 + 8),
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v7, a2, 0x20uLL);
    throw;
  }
  std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array(a1, v6, v4, a2);
}
