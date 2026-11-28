/*
 * XREFs of ??$?8GU?$char_traits@G@utl@@AEAY0BA@$$CBG$0A@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@AEAY0BA@$$CBG@Z @ 0x18004D7AC
 * Callers:
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@_N1AEBVJsonConstIterator@@@Z @ 0x18004E540 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18015EB44 (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 * Callees:
 *     ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x18004D720 (-compare@-$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z.c)
 */

bool __fastcall utl::operator==<unsigned short,utl::char_traits<unsigned short>,unsigned short const (&)[16],0>(
        char **a1)
{
  char v1; // bl

  v1 = 0;
  if ( _mm_srli_si128(*(__m128i *)a1, 8).m128i_u64[0] == 15 )
    return (unsigned int)utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
                           *a1,
                           (char *)L"CommandLineHash",
                           15LL) == 0;
  return v1;
}
