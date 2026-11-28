/*
 * XREFs of ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800500A0
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@PEAUEndpointState@Diagnostics@Microsoft@@@std@@YAXPEAUEndpointState@Diagnostics@Microsoft@@0AEAU?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18004D4AC (--$_Destroy_range@V-$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@PEAUEndpointState@Dia.c)
 *     ??$destroy@UEndpointState@Diagnostics@Microsoft@@@?$_Wrap_alloc@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUEndpointState@Diagnostics@Microsoft@@@Z @ 0x18004DCDC (--$destroy@UEndpointState@Diagnostics@Microsoft@@@-$_Wrap_alloc@V-$allocator@UEndpointState@Diag.c)
 *     ?_Change_array@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUEndpointState@Diagnostics@Microsoft@@_K1@Z @ 0x1800521CC (-_Change_array@-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@Diagno.c)
 *     ?_Tidy@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800528DC (-_Tidy@-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@Diagnostics@Mi.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0 (--1CHttpRequest@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        Microsoft::Diagnostics::AsimovHttpClient *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  void *v14; // rdx
  void *v15; // rdi
  wil::details *v16; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 824),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 600),
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 376),
    v8,
    v9,
    v10);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 152),
    v11,
    v12,
    v13);
  v15 = (void *)*((_QWORD *)this + 18);
  if ( v15 )
  {
    CHttpRequest::~CHttpRequest(*((CHttpRequest **)this + 18));
    operator delete(v15);
  }
  v16 = (wil::details *)*((_QWORD *)this + 17);
  if ( v16 )
    wil::details::CloseHandle(v16, v14);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
