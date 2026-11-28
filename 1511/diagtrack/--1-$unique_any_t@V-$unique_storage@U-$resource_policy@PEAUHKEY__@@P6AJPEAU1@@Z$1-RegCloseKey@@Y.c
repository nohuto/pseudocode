/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BCA08
 * Callers:
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EB9C (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C48 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned_long_::CDynamicConfig_unsigned_long__::_1_::dtor$4 @ 0x1800BC33F (_Microsoft--Diagnostics--CDynamicConfig_unsigned_long_--CDynamicConfig_unsigned_lon_ea_1800BC33F.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____::CDynamicConfig_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$7 @ 0x1800BC720 (_Microsoft--Diagnostics--CDynamicConfig_std--basic_string_unsigned_short_std--char__ea_1800BC720.c)
 *     _Microsoft::Diagnostics::CDynamicConfig_unsigned___int64_::CDynamicConfig_unsigned___int64__::_1_::dtor$4 @ 0x1800BC9B3 (_Microsoft--Diagnostics--CDynamicConfig_unsigned___int64_--CDynamicConfig_unsigned__ea_1800BC9B3.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
