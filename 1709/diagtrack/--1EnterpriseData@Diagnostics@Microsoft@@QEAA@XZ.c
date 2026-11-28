/*
 * XREFs of ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800081C4
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$11 @ 0x180045CFF (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$11.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180045F6C (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::_AsimovSharedPartAState_::_1_::dtor$10 @ 0x1800461B9 (_Microsoft--Diagnostics--AsimovSharedPartAState--_AsimovSharedPartAState_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig_::_1_::dtor$4 @ 0x18004F09B (_Microsoft--Diagnostics--AsimovEndpointConfig--AsimovEndpointConfig_--_1_--dtor$4.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004FFE8 (--1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::_AsimovEndpointConfig_::_1_::dtor$4 @ 0x18005008D (_Microsoft--Diagnostics--AsimovEndpointConfig--_AsimovEndpointConfig_--_1_--dtor$4.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800501F0 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::_AsimovUploadQueue_::_1_::dtor$30 @ 0x18005043F (_Microsoft--Diagnostics--AsimovUploadQueue--_AsimovUploadQueue_--_1_--dtor$30.c)
 * Callees:
 *     ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092CCC (--1-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(Microsoft::Diagnostics::EnterpriseData *this)
{
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 320));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(this);
}
