/*
 * XREFs of _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x180215634
 * Callers:
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020C168 (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig_ea_18020C168.c)
 *     std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___ @ 0x18020E510 (std--_Insertion_sort1_std--pair_std--basic_string_unsigned_short_std--char_traits_u_ea_18020E510.c)
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020EB8C (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_18020EB8C.c)
 *     std::_Push_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020F0FC (std--_Push_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigne_ea_18020F0FC.c)
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18021057C (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_18021057C.c)
 * Callees:
 *     <none>
 */

bool __fastcall lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const WCHAR *lpString2; // rax
  const WCHAR *v4; // r8

  lpString2 = (const WCHAR *)(a3 + 96);
  if ( *(_QWORD *)(a3 + 120) >= 8uLL )
    lpString2 = *(const WCHAR **)lpString2;
  v4 = (const WCHAR *)(a2 + 96);
  if ( *(_QWORD *)(a2 + 120) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  return CompareStringW(0x7Fu, 1u, v4, -1, lpString2, -1) == 1;
}
