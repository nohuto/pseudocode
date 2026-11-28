/*
 * XREFs of ??$destroy@UEndpointState@Diagnostics@Microsoft@@@?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUEndpointState@Diagnostics@Microsoft@@@Z @ 0x18004DCDC
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EndpointState_std::allocator_Microsoft::Diagnostics::EndpointState___::emplace_back___::_1_::catch$70 @ 0x18004DF7A (_std--vector_Microsoft--Diagnostics--EndpointState_std--allocator_Microsoft--Diagno_ea_18004DF7A.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<Microsoft::Diagnostics::EndpointState>>::destroy<Microsoft::Diagnostics::EndpointState>(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate(a2 + 1152);
  std::wstring::_Tidy_deallocate(a2 + 1104);
  std::wstring::_Tidy_deallocate(a2 + 1072);
  Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient((Microsoft::Diagnostics::AsimovHttpClient *)(a2 + 8));
}
