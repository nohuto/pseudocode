/*
 * XREFs of _lambda_24967731db41ea1abfaee90f759e96ff_::operator() @ 0x1801329CC
 * Callers:
 *     std::_Callable_obj__lambda_24967731db41ea1abfaee90f759e96ff__0_::_ApplyX_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_ @ 0x180124724 (std--_Callable_obj__lambda_24967731db41ea1abfaee90f759e96ff__0_--_ApplyX_std--basic_string_unsig.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?get_hour_12@UDPMacro@CHX_MTF_DS@@CAHH@Z @ 0x180161CE0 (-get_hour_12@UDPMacro@CHX_MTF_DS@@CAHH@Z.c)
 */

void **__fastcall lambda_24967731db41ea1abfaee90f759e96ff_::operator()(__int64 a1, void **a2, __int64 a3)
{
  int hour_12; // eax

  hour_12 = CHX_MTF_DS::UDPMacro::get_hour_12(*(unsigned __int16 *)(a3 + 8));
  std::wstring::wstring(a2, (void **)(&CHX_MTF_DS::CHINESE_COUNTING2)[hour_12]);
  return a2;
}
