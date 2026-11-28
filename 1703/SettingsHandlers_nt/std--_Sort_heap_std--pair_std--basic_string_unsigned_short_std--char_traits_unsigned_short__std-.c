/*
 * XREFs of std::_Sort_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020FA40
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020F8AC (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_18020F8AC.c)
 * Callees:
 *     std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020EF7C (std--_Pop_heap_0_std--pair_std--basic_string_unsigned_short_std--char_traits_unsign_ea_18020EF7C.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbp
  unsigned __int64 v4; // rdx
  unsigned __int64 result; // rax
  __int64 v6; // rdi

  v2 = a2;
  v4 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x7878787878787879LL) >> 64) >> 6;
  result = v4 >> 63;
  if ( (__int64)((v4 >> 63) + v4) > 1 )
  {
    v6 = -a1;
    do
    {
      std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        a1,
        v2);
      v2 -= 136LL;
      result = (unsigned __int64)((unsigned __int128)((v6 + v2) * (__int128)0x7878787878787879LL) >> 64) >> 63;
    }
    while ( (v6 + v2) / 136 > 1 );
  }
  return result;
}
