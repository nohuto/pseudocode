/*
 * XREFs of ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1800BC9EC
 * Callers:
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EB9C (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C48 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned_long_::CDynamicConfig_unsigned_long__::_1_::dtor$3 @ 0x1800BC32C (_Microsoft--Diagnostics--CDynamicConfig_unsigned_long_--CDynamicConfig_unsigned_lon_ea_1800BC32C.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::CDynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$6 @ 0x1800BC70D (_Microsoft--Diagnostics--CDynamicConfig_std--basic_string_unsigned_short_std--char__ea_1800BC70D.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned___int64_::CDynamicConfig_unsigned___int64__::_1_::dtor$3 @ 0x1800BC9A0 (_Microsoft--Diagnostics--CDynamicConfig_unsigned___int64_--CDynamicConfig_unsigned__ea_1800BC9A0.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BCA28 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::CloseHandle(v2, a2);
}
