/*
 * XREFs of ??$_Destroy_range@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@PEAUSignatureRequest@Diagnostics@Microsoft@@@std@@YAXPEAUSignatureRequest@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D9000
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked1_Microsoft::Diagnostics::SignatureRequest_____ptr64_Microsoft::Diagnostics::SignatureRequest_____ptr64_std::allocator_Microsoft::Diagnostics::SignatureRequest____::_1_::catch$5 @ 0x1800D97A2 (_std--_Uninitialized_move_al_unchecked1_Microsoft--Diagnostics--SignatureRequest_____ptr64_Micro.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SignatureRequest>,Microsoft::Diagnostics::SignatureRequest *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate_only(v3 + 8);
      v3 += 48LL;
    }
    while ( v3 != a2 );
  }
}
