/*
 * XREFs of ??$AddPartCField@K@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x1800C9724
 * Callers:
 *     ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800417AC (-SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GU.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::AddPartCField<unsigned long>(
        __int64 a1,
        char **a2,
        char *a3)
{
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF

  return JsonBuilder::AddValue((void **)(a1 + 8), &v4, 0, a1 + 272, a2, 0xF6u, 4u, a3);
}
