/*
 * XREFs of ??1?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NK@std@@QEAA@XZ @ 0x1800148E0
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::LogSynthetic_::_1_::dtor$3 @ 0x180055B82 (_Microsoft--Diagnostics--CHeartBeat--LogSynthetic_--_1_--dtor$3.c)
 *     _std::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long_::tuple_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bool_unsigned_long__unsigned_short_const_(&___ptr64)[40]_unsigned_short_const_(&___ptr64)[22]_bool_int_0__::_1_::dtor$0 @ 0x18007FA49 (_std--tuple_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_uns.c)
 *     _Microsoft::Diagnostics::CMiniSlot::ParseDefinitions_::_1_::dtor$2 @ 0x1800F8101 (_Microsoft--Diagnostics--CMiniSlot--ParseDefinitions_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic_::_1_::dtor$1 @ 0x18010CEEB (_Microsoft--Diagnostics--CConnectivityHeartBeat--LogSynthetic_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CEventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$3 @ 0x180111A62 (_Microsoft--Diagnostics--CEventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_ea_180111A62.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::tuple<std::wstring,bool,unsigned long>::~tuple<std::wstring,bool,unsigned long>(
        __int64 a1,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  return std::wstring::_Tidy(a1 + 8, a2, 0LL);
}
