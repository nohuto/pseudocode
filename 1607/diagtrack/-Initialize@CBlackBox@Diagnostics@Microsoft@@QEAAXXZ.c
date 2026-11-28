/*
 * XREFs of ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800196C0
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x18004A12C (-resize@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diag.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x18004BCD0 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800A88DC (-resize@-$vector@ULogEntry@-$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diag.c)
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800A89E4 (-resize@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Di.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::CBlackBox::Initialize(Microsoft::Diagnostics::CBlackBox *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  _QWORD v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v15[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v16[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v17[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v18[144]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v19[144]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v20[144]; // [rsp+228h] [rbp+120h] BYREF

  v11[1] = -2LL;
  WerRegisterMemoryBlock(this, 0x60u);
  std::wstring::wstring(v13, L"BlackBoxErrorEventsCapacity");
  std::wstring::wstring(v12, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v11[0]) = 8;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v20, v11, v12, v13);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(v12, v2, 0LL);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy(v13, v3, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v20) )
  {
    v4 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v20);
    *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
    std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::resize(
      (char *)this + 64,
      v4);
    *((_DWORD *)this + 22) = 0;
    WerRegisterMemoryBlock(
      (PVOID)(*((_QWORD *)this + 8) & -(__int64)((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL != 0)),
      40 * ((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / 40LL));
  }
  std::wstring::wstring(v15, L"BlackBoxTraceEventsCapacity");
  std::wstring::wstring(v14, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v11[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v19, v11, v14, v15);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(v14, v5, 0LL);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v15, v6, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v19) )
  {
    v9 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v19);
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::resize(
      (char *)this + 32,
      v9);
    *((_DWORD *)this + 14) = 0;
    WerRegisterMemoryBlock(
      (PVOID)(*((_QWORD *)this + 4) & -(__int64)((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 40LL != 0)),
      40 * ((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) / 40LL));
  }
  std::wstring::wstring(v17, L"BlackBoxTriggerEventsCapacity");
  std::wstring::wstring(v16, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v11[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v18, v11, v16, v17);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(v16, v7, 0LL);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(v17, v8, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v18) )
  {
    v10 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v18);
    *((_QWORD *)this + 1) = *(_QWORD *)this;
    std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::resize(
      this,
      v10);
    *((_DWORD *)this + 6) = 0;
    WerRegisterMemoryBlock(
      (PVOID)(*(_QWORD *)this & -(__int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / -48LL != 0)),
      48 * ((*((_QWORD *)this + 1) - *(_QWORD *)this) / 48LL));
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v18);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v19);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v20);
}
