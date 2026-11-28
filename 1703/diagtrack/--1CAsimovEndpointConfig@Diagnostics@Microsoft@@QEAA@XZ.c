/*
 * XREFs of ??1CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D45DC
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$11 @ 0x18008CFAC (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$10 @ 0x1800D49C7 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$10.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001AAEC (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007ACEC (--1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CAsimovEndpointConfig::~CAsimovEndpointConfig(
        Microsoft::Diagnostics::CAsimovEndpointConfig *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9

  Microsoft::Diagnostics::EnterpriseData::~EnterpriseData((volatile signed __int32 **)this + 57, a2, a3, a4);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (volatile signed __int32 **)this + 16,
    v5,
    v6,
    v7);
  std::vector<std::wstring>::_Tidy((void **)this + 13);
  std::vector<std::wstring>::_Tidy((void **)this + 10);
  _Mtx_destroy_in_situ(this);
}
