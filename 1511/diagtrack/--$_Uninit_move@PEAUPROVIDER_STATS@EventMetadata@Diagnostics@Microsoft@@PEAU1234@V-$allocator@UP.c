/*
 * XREFs of ??$_Uninit_move@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@U1234@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006FED0
 * Callers:
 *     ?_Reallocate@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18006FE14 (-_Reallocate@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVIDE.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = *a1;
        a3[1] = a1[1];
      }
      a3 += 2;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
