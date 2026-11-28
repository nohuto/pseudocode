/*
 * XREFs of ??0CSevilleManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180009F74
 * Callers:
 *     ??$make_unique@VCSevilleManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSevilleManager@Diagnostics@Microsoft@@U?$default_delete@VCSevilleManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FE64 (--$make_unique@VCSevilleManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCSevilleManag.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18000A0A8 (-DestroyPersistentState@CSevilleManager@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReas.c)
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013730 (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA?AV?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x18004FB18 (--$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA-AV-$unique_ptr@VCTriggerBuffer.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B07AC (-BringUpSystems@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::CSevilleManager *__fastcall Microsoft::Diagnostics::CSevilleManager::CSevilleManager(
        Microsoft::Diagnostics::CSevilleManager *this)
{
  __int64 v2; // rax
  const char *v3; // r9
  int RegistryKeyDWORD; // ebx
  int v5; // eax
  __int64 v6; // rcx
  _BYTE v8[48]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF

  std::recursive_mutex::recursive_mutex(this);
  v2 = std::wstring::wstring(v8, L"Seville");
  Microsoft::Diagnostics::CHeartBeat::CHeartBeat((char *)this + 88, v2);
  *((_QWORD *)this + 44) = 0LL;
  v10 = 0LL;
  std::make_unique<Microsoft::Diagnostics::CTriggerBuffer,std::nullptr_t>((char *)this + 360, &v10);
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CSevilleManager *)((char *)this + 408));
  *((_BYTE *)this + 488) = 0;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_BYTE *)this + 512) = 0;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (wil::details **)this + 50,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
    __debugbreak();
  }
  RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                       HKEY_LOCAL_MACHINE,
                       L"%DiagtrackRegistryRoot%\\SevilleSettings",
                       L"DailyUploadQuotaInMb",
                       (unsigned int *)this + 20);
  v5 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleSettings",
         L"DiskSizeInMb",
         (unsigned int *)this + 21);
  if ( RegistryKeyDWORD < 0 || v5 < 0 )
    Microsoft::Diagnostics::CSevilleManager::DestroyPersistentState(v6, 0LL);
  else
    Microsoft::Diagnostics::CSevilleManager::BringUpSystems(this);
  return this;
}
