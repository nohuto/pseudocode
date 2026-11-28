/*
 * XREFs of ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180094900
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180066FE4 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@2.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800935C4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___ @ 0x1800940F4 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--TriggerEventDa.c)
 *     std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___ @ 0x180094260 (std--vector_Microsoft--Diagnostics--CircularLog_Microsoft--Diagnostics--BlackBox--ErrorEventData.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::BlackBox::Initialize(const void **this)
{
  HRESULT v2; // eax
  int v3; // eax
  unsigned int v4; // eax
  HRESULT v5; // eax
  int v6; // eax
  unsigned int v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  unsigned int v13; // eax
  HRESULT v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  _QWORD v21[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v22[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v23[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v24[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v25[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v26[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v27[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v28[224]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v29[224]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v30[224]; // [rsp+2C8h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C0h] [rbp+2B8h]

  v21[1] = -2LL;
  v2 = WerRegisterMemoryBlock(this, 0xD0u);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      12LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v2);
  std::wstring::wstring((char *)v23, L"BlackBoxErrorEventsCapacity");
  std::wstring::wstring((char *)v22, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v21[0]) = 8;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v30,
    (int *)v21,
    v22,
    v23,
    0);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v23);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v30);
  if ( v3 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v30);
    this[9] = this[8];
    std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___(
      this + 8,
      v4);
    *((_DWORD *)this + 22) = 0;
    v5 = WerRegisterMemoryBlock(
           (PVOID)((unsigned __int64)this[8] & -(__int64)(((_BYTE *)this[9] - (_BYTE *)this[8]) / 40 != 0)),
           40 * ((*((_DWORD *)this + 18) - *((_DWORD *)this + 16)) / 40));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        18LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v5);
  }
  std::wstring::wstring((char *)v25, L"BlackBoxTraceEventsCapacity");
  std::wstring::wstring((char *)v24, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v21[0]) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v29,
    (int *)v21,
    v24,
    v25,
    0);
  std::wstring::_Tidy_deallocate((__int64)v24);
  std::wstring::_Tidy_deallocate((__int64)v25);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v29);
  if ( v6 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v29);
    this[5] = this[4];
    std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::ErrorEventData_::LogEntry___::_Resize__lambda_ecee68952f90a9801519cfd28f88cd99___(
      this + 4,
      v7);
    *((_DWORD *)this + 14) = 0;
    v8 = WerRegisterMemoryBlock(
           (PVOID)((unsigned __int64)this[4] & -(__int64)(((_BYTE *)this[5] - (_BYTE *)this[4]) / 40 != 0)),
           40 * ((*((_DWORD *)this + 10) - *((_DWORD *)this + 8)) / 40));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        25LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v8);
  }
  std::wstring::wstring((char *)v27, L"BlackBoxTriggerEventsCapacity");
  std::wstring::wstring((char *)v26, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v21[0]) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
    (int *)v21,
    v26,
    v27,
    0);
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v27);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v28);
  if ( v12 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v28);
    this[1] = *this;
    std::vector_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry_std::allocator_Microsoft::Diagnostics::CircularLog_Microsoft::Diagnostics::BlackBox::TriggerEventData_::LogEntry___::_Resize__lambda_76a746b13128a97428e849ab04795c68___(
      (__int64)this,
      v13);
    *((_DWORD *)this + 6) = 0;
    v14 = WerRegisterMemoryBlock(
            (PVOID)((unsigned __int64)*this & -(__int64)(((_BYTE *)this[1] - (_BYTE *)*this) / -48 != 0)),
            48 * (((_BYTE *)this[1] - (_BYTE *)*this) / 48));
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        32LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v14);
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
    v9,
    v10,
    v11);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v29,
    v15,
    v16,
    v17);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v30,
    v18,
    v19,
    v20);
}
