/*
 * XREFs of ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1E54
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180093414 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___ @ 0x1800A1500 (std--vector_std--pair_unsigned_long_unsigned_long__std--allocator_std--pair_unsigned_long_unsign.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1800A20BC (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ?AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2BCC (-AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::UtcApiManager(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  char *v2; // rax
  const char *v3; // r9
  _QWORD v5[3]; // [rsp+48h] [rbp-29h] BYREF
  char v6[32]; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v7[4]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v8[4]; // [rsp+A0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v5[1] = -2LL;
  v5[2] = this;
  std::recursive_timed_mutex::recursive_timed_mutex(this);
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 160));
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 320));
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 496), 258);
  v5[0] = (char *)this + 576;
  *((_DWORD *)this + 144) = 0;
  *((_DWORD *)this + 145) = 28;
  *((_DWORD *)this + 146) = 1;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___((__int64 *)this + 74);
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = GetTickCount64();
  std::wstring::wstring((char *)v8, L"SendSyntheticTriggerThrottleLimitPerHour");
  std::wstring::wstring((char *)v7, L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v5[0]) = 10000;
  v2 = std::wstring::wstring(v6, L"UtcApiManager_SendSyntheticTriggerThrottleLimitPerHour");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 648),
    (int *)v5,
    v7,
    v8,
    (__int64)v2,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  Microsoft::Diagnostics::UtcApiManager::AllocateAdminSid(this);
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 488,
          0,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15FF,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
  return this;
}
