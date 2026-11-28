/*
 * XREFs of ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089F54
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::CAsimovSharedPartAState_::_1_::dtor$12 @ 0x180056A41 (_Microsoft--Diagnostics--CAsimovSharedPartAState--CAsimovSharedPartAState_--_1_--dtor$12.c)
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089CD8 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::_CAsimovSharedPartAState_::_1_::dtor$11 @ 0x180089F12 (_Microsoft--Diagnostics--CAsimovSharedPartAState--_CAsimovSharedPartAState_--_1_--dtor$11.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this,
        void *a2)
{
  void *v3; // rdx

  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::EnterpriseData *)((char *)this + 232),
    a2);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(this, v3);
}
