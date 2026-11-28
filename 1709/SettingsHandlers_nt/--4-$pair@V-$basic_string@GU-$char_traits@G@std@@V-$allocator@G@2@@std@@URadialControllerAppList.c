/*
 * XREFs of ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801D2FF0
 * Callers:
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801CB598 (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig_ea_1801CB598.c)
 *     std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___ @ 0x1801CD64C (std--_Insertion_sort1_std--pair_std--basic_string_unsigned_short_std--char_traits_u_ea_1801CD64C.c)
 *     std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801CE200 (std--_Pop_heap_0_std--pair_std--basic_string_unsigned_short_std--char_traits_unsign_ea_1801CE200.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801D3060 (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 */

void **__fastcall std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(
        void **a1,
        void **a2)
{
  std::wstring::assign(a1, a2);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a1 + 4, a2 + 4);
  return a1;
}
