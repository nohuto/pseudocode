/*
 * XREFs of ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E638
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180009A9C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@.c)
 * Callees:
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180017ED4 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_10bbb72fb20e5d54e6ab9416f36945f0___ @ 0x180075630 (std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox--ErrorEventDa.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_81d97821a703ad577e3af1480911784d___ @ 0x1800F2990 (std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox--TriggerEvent.c)
 *     std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry___::_Resize__lambda_d26cfdad9fac69f87b2c76be1e585b5d___ @ 0x1800F2AFC (std--vector_Microsoft--Diagnostics--CCircularLog_Microsoft--Diagnostics--CBlackBox--TraceEventDa.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::CBlackBox::Initialize(Microsoft::Diagnostics::CBlackBox *this)
{
  HRESULT v2; // eax
  unsigned int v3; // eax
  HRESULT v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // eax
  HRESULT v15; // eax
  unsigned int v16; // eax
  HRESULT v17; // eax
  int v18; // [rsp+28h] [rbp-E0h]
  _QWORD v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v20[32]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE Src[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v22[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v23[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v24[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v25[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v26[224]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v27[224]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v28[224]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v19[1] = -2LL;
  v2 = WerRegisterMemoryBlock(this, 0xD0u);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v2,
      v18);
  std::wstring::wstring(Src, L"BlackBoxErrorEventsCapacity");
  std::wstring::wstring(v20, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v19[0]) = 8;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
    (__int64)v19,
    (__int64)v20,
    Src);
  std::wstring::_Tidy_deallocate_only(v20);
  std::wstring::_Tidy_deallocate_only(Src);
  if ( (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v28) )
  {
    v3 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v28);
    *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
    std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_10bbb72fb20e5d54e6ab9416f36945f0___(
      (char *)this + 64,
      v3);
    *((_DWORD *)this + 22) = 0;
    v4 = WerRegisterMemoryBlock(
           (PVOID)(*((_QWORD *)this + 8) & -(__int64)((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL != 0)),
           40 * ((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL));
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x21,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v4,
        v18);
  }
  std::wstring::wstring(v23, L"BlackBoxTraceEventsCapacity");
  std::wstring::wstring(v22, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v19[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v27,
    (__int64)v19,
    (__int64)v22,
    v23);
  std::wstring::_Tidy_deallocate_only(v22);
  std::wstring::_Tidy_deallocate_only(v23);
  if ( (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v27) )
  {
    v14 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v27);
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TraceEventData_::LogEntry___::_Resize__lambda_d26cfdad9fac69f87b2c76be1e585b5d___(
      (char *)this + 32,
      v14);
    *((_DWORD *)this + 14) = 0;
    v15 = WerRegisterMemoryBlock(
            (PVOID)(*((_QWORD *)this + 4) & -(__int64)((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 40LL != 0)),
            40 * ((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 40LL));
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v15,
        v18);
  }
  std::wstring::wstring(v25, L"BlackBoxTriggerEventsCapacity");
  std::wstring::wstring(v24, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v19[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
    (__int64)v19,
    (__int64)v24,
    v25);
  std::wstring::_Tidy_deallocate_only(v24);
  std::wstring::_Tidy_deallocate_only(v25);
  if ( (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v26) )
  {
    v16 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v26);
    *((_QWORD *)this + 1) = *(_QWORD *)this;
    std::vector_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CCircularLog_Microsoft::Diagnostics::CBlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_81d97821a703ad577e3af1480911784d___(
      this,
      v16);
    *((_DWORD *)this + 6) = 0;
    v17 = WerRegisterMemoryBlock(
            (PVOID)(*(_QWORD *)this & -(__int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / -48LL != 0)),
            48 * ((*((_QWORD *)this + 1) - *(_QWORD *)this) / 48LL));
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v17,
        v18);
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v27,
    v8,
    v9,
    v10);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
    v11,
    v12,
    v13);
}
