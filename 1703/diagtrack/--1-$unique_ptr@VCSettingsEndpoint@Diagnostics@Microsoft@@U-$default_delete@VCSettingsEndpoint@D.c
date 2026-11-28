/*
 * XREFs of ??1?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C968C
 * Callers:
 *     _std::_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call_::_1_::dtor$9 @ 0x18008B728 (_std--_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std--allocator_int__bool_std--basic_s.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor$4 @ 0x18008E1F2 (_Microsoft--Diagnostics--CSettingsManager--RegisterSettingsEndpoint_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint_::_1_::dtor$3 @ 0x18008E222 (_Microsoft--Diagnostics--CSettingsManager--RegisterSettingsEndpoint_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CSettingsManager::DownloadLatest_::_1_::dtor$10 @ 0x18008E790 (_Microsoft--Diagnostics--CSettingsManager--DownloadLatest_--_1_--dtor$10.c)
 * Callees:
 *     ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007A3C (--1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>(
        Microsoft::Diagnostics::CSettingsEndpoint **a1)
{
  Microsoft::Diagnostics::CSettingsEndpoint *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint(*a1);
    operator delete(v1);
  }
}
