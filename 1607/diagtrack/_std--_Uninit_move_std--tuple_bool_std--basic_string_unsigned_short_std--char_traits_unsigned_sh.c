/*
 * XREFs of _std::_Uninit_move_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::allocator_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$0 @ 0x1800F6CDA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::allocator_std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::tuple_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CDeviceTicket *i; // rbx

  for ( i = *(Microsoft::Diagnostics::CDeviceTicket **)(a2 + 88);
        i != *(Microsoft::Diagnostics::CDeviceTicket **)(a2 + 80);
        i = (Microsoft::Diagnostics::CDeviceTicket *)((char *)i + 72) )
  {
    Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket(i);
  }
  throw;
}
