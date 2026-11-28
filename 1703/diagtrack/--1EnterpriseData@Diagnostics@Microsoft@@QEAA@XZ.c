/*
 * XREFs of ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007ACEC
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovEndpointConfig::CAsimovEndpointConfig_::_1_::dtor$8 @ 0x18008BA77 (_Microsoft--Diagnostics--CAsimovEndpointConfig--CAsimovEndpointConfig_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::CAsimovSharedPartAState_::_1_::dtor$11 @ 0x18008EF06 (_Microsoft--Diagnostics--CAsimovSharedPartAState--CAsimovSharedPartAState_--_1_--dtor$11.c)
 *     ??1CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D45DC (--1CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D6FD4 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::_CAsimovSharedPartAState_::_1_::dtor$10 @ 0x1800D71ED (_Microsoft--Diagnostics--CAsimovSharedPartAState--_CAsimovSharedPartAState_--_1_--dtor$10.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001AAEC (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(
        volatile signed __int32 **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9

  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(this + 40, a2, a3, a4);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(this, v5, v6, v7);
}
