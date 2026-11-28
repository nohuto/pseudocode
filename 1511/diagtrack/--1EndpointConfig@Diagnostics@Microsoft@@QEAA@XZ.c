/*
 * XREFs of ??1EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D12CC
 * Callers:
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800040B8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$6 @ 0x18008D203 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$6 @ 0x18008F2AF (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C48 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 */

void __fastcall Microsoft::Diagnostics::EndpointConfig::~EndpointConfig(Microsoft::Diagnostics::EndpointConfig *this)
{
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>((Microsoft::Diagnostics::EndpointConfig *)((char *)this + 104));
  std::wstring::_Tidy((void **)this + 9, 1, 0LL);
  std::wstring::_Tidy((void **)this + 5, 1, 0LL);
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
}
