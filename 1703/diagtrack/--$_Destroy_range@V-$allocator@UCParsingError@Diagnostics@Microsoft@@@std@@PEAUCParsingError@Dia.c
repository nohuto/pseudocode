/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@PEAUCParsingError@Diagnostics@Microsoft@@@std@@YAXPEAUCParsingError@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18016F8E8
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::CParsingError_____ptr64_Microsoft::Diagnostics::CParsingError_____ptr64_std::allocator_Microsoft::Diagnostics::CParsingError____::_1_::catch$5 @ 0x18016F992 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--CParsingError_____ptr64_Microsof.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate_only(v3);
      v3 += 48LL;
    }
    while ( v3 != a2 );
  }
}
