/*
 * XREFs of ??$_Destroy_range@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@PEAUEndpointState@Diagnostics@Microsoft@@@std@@YAXPEAUEndpointState@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004D4AC
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EndpointState_____ptr64_Microsoft::Diagnostics::EndpointState_____ptr64_std::allocator_Microsoft::Diagnostics::EndpointState____::_1_::catch$5 @ 0x18004DC0F (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--EndpointState_____pt_ea_18004DC0F.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800500A0 (--1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointState>,Microsoft::Diagnostics::EndpointState *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 1152;
    do
    {
      std::wstring::_Tidy_deallocate(v3);
      std::wstring::_Tidy_deallocate(v3 - 48);
      std::wstring::_Tidy_deallocate(v3 - 80);
      Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient((Microsoft::Diagnostics::AsimovHttpClient *)(v3 - 1144));
      v3 += 1200LL;
      result = v3 - 1152;
    }
    while ( v3 - 1152 != a2 );
  }
  return result;
}
