/*
 * XREFs of ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081CA4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180081F00 (-resize@-$vector@ULogEntry@-$CCircularLog@UErrorEventData@CBlackBox@Diagnostics@Microsoft@@@Diag.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCC24 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800BDC9C (-resize@-$vector@ULogEntry@-$CCircularLog@UTraceEventData@CBlackBox@Diagnostics@Microsoft@@@Diag.c)
 *     ?resize@?$vector@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x1800BDD84 (-resize@-$vector@ULogEntry@-$CCircularLog@UTriggerEventData@CBlackBox@Diagnostics@Microsoft@@@Di.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall Microsoft::Diagnostics::CBlackBox::Initialize(Microsoft::Diagnostics::CBlackBox *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD v5[2]; // [rsp+38h] [rbp-D0h] BYREF
  void *v6[4]; // [rsp+48h] [rbp-C0h] BYREF
  void *Src[4]; // [rsp+68h] [rbp-A0h] BYREF
  void *v8[4]; // [rsp+88h] [rbp-80h] BYREF
  void *v9[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v10[144]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v11[144]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v12[144]; // [rsp+1E8h] [rbp+E0h] BYREF

  v5[1] = -2LL;
  WerRegisterMemoryBlock(this, 0x60u);
  std::wstring::wstring(Src, (void **)L"BlackBoxErrorEventsCapacity");
  std::wstring::wstring(v6, (void **)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v5[0]) = 8;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v12, v5, v6, Src);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v12) )
  {
    v2 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v12);
    *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
    std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::ErrorEventData>::LogEntry>>::resize(
      (char *)this + 64,
      v2);
    *((_DWORD *)this + 22) = 0;
    WerRegisterMemoryBlock(
      (PVOID)(*((_QWORD *)this + 8) & -(__int64)((*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) / -36LL != 0)),
      36 * ((*((_DWORD *)this + 18) - *((_DWORD *)this + 16)) / 36));
  }
  std::wstring::wstring(v9, (void **)L"BlackBoxTraceEventsCapacity");
  std::wstring::wstring(v8, (void **)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v5[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v11, v5, v8, v9);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v11) )
  {
    v3 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v11);
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TraceEventData>::LogEntry>>::resize(
      (char *)this + 32,
      v3);
    *((_DWORD *)this + 14) = 0;
    WerRegisterMemoryBlock(
      (PVOID)(*((_QWORD *)this + 4) & -(__int64)(((*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) & 0xFFFFFFFFFFFFFFE0uLL) != 0)),
      (*((_DWORD *)this + 10) - *((_DWORD *)this + 8)) & 0xFFFFFFE0);
  }
  std::wstring::wstring(v6, (void **)L"BlackBoxTriggerEventsCapacity");
  std::wstring::wstring(Src, (void **)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v5[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v10, v5, Src, v6);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy(v6, 1, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v10) )
  {
    v4 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v10);
    *((_QWORD *)this + 1) = *(_QWORD *)this;
    std::vector<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CCircularLog<Microsoft::Diagnostics::CBlackBox::TriggerEventData>::LogEntry>>::resize(
      this,
      v4);
    *((_DWORD *)this + 6) = 0;
    WerRegisterMemoryBlock(
      (PVOID)(*(_QWORD *)this & -(__int64)((*((_QWORD *)this + 1) - *(_QWORD *)this) / -40LL != 0)),
      40 * ((*((_QWORD *)this + 1) - *(_QWORD *)this) / 40LL));
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v10);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v11);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v12);
}
