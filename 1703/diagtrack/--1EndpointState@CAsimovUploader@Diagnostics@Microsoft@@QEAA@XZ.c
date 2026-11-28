/*
 * XREFs of ??1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071D4C
 * Callers:
 *     ?_Change_array@?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@_K1@Z @ 0x180071A54 (-_Change_array@-$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V-$allocator@UEndp.c)
 *     _std::vector_Microsoft::Diagnostics::CAsimovUploader::EndpointState_std::allocator_Microsoft::Diagnostics::CAsimovUploader::EndpointState___::emplace_back___::_1_::catch$66 @ 0x1800945E7 (_std--vector_Microsoft--Diagnostics--CAsimovUploader--EndpointState_std--allocator__ea_1800945E7.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@PEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@YAXPEAUEndpointState@CAsimovUploader@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D3170 (--$_Destroy_range@V-$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@PEAUE.c)
 *     ??1?$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V?$allocator@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D44B0 (--1-$vector@UEndpointState@CAsimovUploader@Diagnostics@Microsoft@@V-$allocator@UEndpointState@CA.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18001D7B8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::CAsimovUploader::EndpointState::~EndpointState(
        Microsoft::Diagnostics::CAsimovUploader::EndpointState *this)
{
  HANDLE *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  void *v15; // rdx
  wil::details *v16; // rcx

  v2 = (HANDLE *)*((_QWORD *)this + 147);
  if ( v2 )
    CHttpRequest::`scalar deleting destructor'(v2);
  std::wstring::_Tidy_deallocate_only((__int64)this + 1128);
  std::wstring::_Tidy_deallocate_only((__int64)this + 1080);
  std::wstring::_Tidy_deallocate_only((__int64)this + 1048);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)((char *)this + 824),
    v3,
    v4,
    v5);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)((char *)this + 600),
    v6,
    v7,
    v8);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)((char *)this + 376),
    v9,
    v10,
    v11);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)((char *)this + 152),
    v12,
    v13,
    v14);
  v16 = (wil::details *)*((_QWORD *)this + 18);
  if ( v16 )
    wil::details::CloseHandle(v16, v15);
  std::wstring::_Tidy_deallocate_only((__int64)this + 112);
  std::wstring::_Tidy_deallocate_only((__int64)this + 72);
  std::wstring::_Tidy_deallocate_only((__int64)this + 40);
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
}
