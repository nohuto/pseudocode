/*
 * XREFs of ??1?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NK@std@@QEAA@XZ @ 0x1800C9610
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::LogSynthetic_::_1_::dtor$3 @ 0x180089342 (_Microsoft--Diagnostics--CHeartBeat--LogSynthetic_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUserManager::UpdatePersonalizationHandlersForSession_::_1_::dtor$1 @ 0x1800904C9 (_Microsoft--Diagnostics--CUserManager--UpdatePersonalizationHandlersForSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CUserManager::UpdatePersonalizationHandlersForSession_::_1_::dtor$6 @ 0x180090555 (_Microsoft--Diagnostics--CUserManager--UpdatePersonalizationHandlersForSession_--_1_--dtor$6.c)
 *     _std::vector_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_____::emplace_back_unsigned_short_const_____ptr64_const_&___ptr64_unsigned_short_const_____ptr64_const_&___ptr64_bool_int__::_1_::dtor$38 @ 0x1800CE3D6 (_std--vector_std--tuple_std--basic_string_unsigned_short_std--char_traits_unsigned__ea_1800CE3D6.c)
 *     _std::vector_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long__std::allocator_std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_____::emplace_back_unsigned_short_const_____ptr64_const_&___ptr64_unsigned_short_const_____ptr64_const_&___ptr64_bool_int__::_1_::dtor$119 @ 0x1800CE3FE (_std--vector_std--tuple_std--basic_string_unsigned_short_std--char_traits_unsigned__ea_1800CE3FE.c)
 *     _Microsoft::Diagnostics::CMiniSlot::ParseDefinitions_::_1_::dtor$2 @ 0x18014EBAE (_Microsoft--Diagnostics--CMiniSlot--ParseDefinitions_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic_::_1_::dtor$1 @ 0x18016CAA9 (_Microsoft--Diagnostics--CConnectivityHeartBeat--LogSynthetic_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::tuple<std::wstring,bool,unsigned long>::~tuple<std::wstring,bool,unsigned long>(__int64 a1)
{
  std::wstring::_Tidy_deallocate_only(a1 + 8);
}
