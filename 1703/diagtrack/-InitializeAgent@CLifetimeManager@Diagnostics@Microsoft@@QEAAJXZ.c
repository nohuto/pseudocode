/*
 * XREFs of ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180009A9C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180017ED4 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$make_unique@VCPrivacyKeyManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VCPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800737B0 (--$make_unique@VCPrivacyKeyManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCPrivacyKe.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique@VCAgent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAgent@Diagnostics@Microsoft@@U?$default_delete@VCAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800E29C0 (--$make_unique@VCAgent@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAgent@Diagnostics@Mic.c)
 *     ??$make_unique@VCAgentETWConsumer@Diagnostics@Microsoft@@AEBQEBGAEBU_GUID@@@std@@YA?AV?$unique_ptr@VCAgentETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCAgentETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEBQEBGAEBU_GUID@@@Z @ 0x1800E2A1C (--$make_unique@VCAgentETWConsumer@Diagnostics@Microsoft@@AEBQEBGAEBU_GUID@@@std@@YA-AV-$unique_p.c)
 *     ??$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBW4HeartBeatSectionsMask@23@@std@@YA?AV?$unique_ptr@VCHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VCHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEAY05$$CBGAEBW4HeartBeatSectionsMask@Diagnostics@Microsoft@@@Z @ 0x1800E2AFC (--$make_unique@VCHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBW4HeartBeatSectionsMask@23@@std@.c)
 *     ??$make_unique@VCMetadataEngine@Diagnostics@Microsoft@@_N@std@@YA?AV?$unique_ptr@VCMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VCMetadataEngine@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x1800E2B80 (--$make_unique@VCMetadataEngine@Diagnostics@Microsoft@@_N@std@@YA-AV-$unique_ptr@VCMetadataEngin.c)
 *     ??$make_unique@VCSettingsManager@Diagnostics@Microsoft@@_N@std@@YA?AV?$unique_ptr@VCSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VCSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x1800E2BEC (--$make_unique@VCSettingsManager@Diagnostics@Microsoft@@_N@std@@YA-AV-$unique_ptr@VCSettingsMana.c)
 *     ??_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E3F90 (--_GCHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E406C (--_GCMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeAgent(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  struct Microsoft::Diagnostics::ISettingReceiver *RegistryConfig; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  HKEY *v6; // rax
  __int64 v7; // rcx
  Microsoft::Diagnostics::CSettingsManager **v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::CMetadataEngine **v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  void *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  char v20; // [rsp+38h] [rbp-D0h] BYREF
  char v21[3]; // [rsp+39h] [rbp-CFh] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::CHeartBeat *v24; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::CSettingsManager *v25; // [rsp+50h] [rbp-B8h] BYREF
  void (__fastcall ***v26)(_QWORD, __int64); // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::CMetadataEngine *v27; // [rsp+60h] [rbp-A8h] BYREF
  void (__fastcall ***v28)(_QWORD, __int64); // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v29[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  HANDLE hObject; // [rsp+88h] [rbp-80h]
  const void *v32[4]; // [rsp+90h] [rbp-78h] BYREF
  const void *Src[5]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v34[224]; // [rsp+D8h] [rbp-30h] BYREF

  v29[1] = -2LL;
  std::wstring::wstring(Src, L"SyncTimeWithHost");
  std::wstring::wstring(v32, L"%DiagtrackRegistryRoot%");
  v22 = 0;
  RegistryConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
                     (struct Microsoft::Diagnostics::ISettingReceiver *)v34,
                     (__int64)&v22,
                     (__int64)v32,
                     Src);
  *((_BYTE *)this + 827) = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)RegistryConfig) == 1;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v34,
    v3,
    v4,
    v5);
  std::wstring::_Tidy_deallocate_only((__int64)v32);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)this, (unsigned int *)&v23, 1);
  v6 = std::make_unique<Microsoft::Diagnostics::CHeartBeat,unsigned short const (&)[6],enum Microsoft::Diagnostics::HeartBeatSectionsMask const &>((HKEY *)&v24);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 85, v7);
  if ( v24 )
    Microsoft::Diagnostics::CHeartBeat::`scalar deleting destructor'(v24);
  v20 = 0;
  v8 = std::make_unique<Microsoft::Diagnostics::CSettingsManager,bool>(&v25, &v20);
  v9 = (__int64)*v8;
  *v8 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 68, v9);
  if ( v25 )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::CSettingsManager *, __int64))v25)(v25, 1LL);
  v10 = std::make_unique<Microsoft::Diagnostics::CPrivacyKeyManager,>(&v26);
  v11 = *v10;
  *v10 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 78, v11);
  if ( v26 )
    (**v26)(v26, 1LL);
  v21[0] = 1;
  v12 = std::make_unique<Microsoft::Diagnostics::CMetadataEngine,bool>(&v27, v21);
  v13 = (__int64)*v12;
  *v12 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 82, v13);
  if ( v27 )
    Microsoft::Diagnostics::CMetadataEngine::`scalar deleting destructor'(v27);
  v14 = std::make_unique<Microsoft::Diagnostics::CAgentETWConsumer,unsigned short const * const &,_GUID const &>(&v28);
  v15 = *v14;
  *v14 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 99, v15);
  if ( v28 )
    (**v28)(v28, 1LL);
  (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 99) + 40LL))(*((_QWORD *)this + 99), &v30);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v16 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 99) + 56LL))(*((_QWORD *)this + 99));
  WaitForSingleObject(v16, 0xFFFFFFFF);
  v17 = std::make_unique<Microsoft::Diagnostics::CAgent,>(v29);
  v18 = *v17;
  *v17 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 98, v18);
  if ( v29[0] )
    (**(void (__fastcall ***)(_QWORD, __int64))v29[0])(v29[0], 1LL);
  return 0LL;
}
