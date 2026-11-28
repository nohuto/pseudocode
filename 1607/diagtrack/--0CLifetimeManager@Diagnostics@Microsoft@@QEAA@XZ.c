/*
 * XREFs of ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017C7C
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x1800012E0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0mutex@std@@QEAA@XZ @ 0x180044764 (--0mutex@std@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x18004BCD0 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
__int64 *__fastcall Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  _QWORD v4[4]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v5[32]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v6[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v7[144]; // [rsp+98h] [rbp-70h] BYREF

  v4[1] = -2LL;
  v4[2] = &gs_lifetimeManager;
  gs_lifetimeManager = 1000LL;
  std::mutex::mutex((std::mutex *)&unk_1801CED78);
  qword_1801CEDC8 = 0LL;
  xmmword_1801CEDD0 = 0LL;
  xmmword_1801CEDE0 = 0LL;
  qword_1801CEDF0 = 0LL;
  dword_1801CEDF8 = 0;
  xmmword_1801CEE00 = 0LL;
  qword_1801CEE10 = 0LL;
  dword_1801CEE18 = 0;
  xmmword_1801CEE20 = 0LL;
  qword_1801CEE30 = 0LL;
  dword_1801CEE38 = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_1801CEE40);
  qword_1801CEE90 = 0LL;
  byte_1801CEE98 = 0;
  qword_1801CEEA0 = 0LL;
  qword_1801CEEA8 = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_1801CEEB0);
  qword_1801CEF00 = 0LL;
  byte_1801CEF08 = 0;
  qword_1801CEF10 = 0LL;
  qword_1801CEF18 = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_1801CEF20);
  hLibModule = 0LL;
  byte_1801CEF78 = 0;
  qword_1801CEF80 = 0LL;
  qword_1801CEF88 = 0LL;
  *(_OWORD *)&xmmword_1801CEF90 = 0LL;
  qword_1801CEFA0 = 0LL;
  qword_1801CEFA8 = 0LL;
  qword_1801CEFB0 = 0LL;
  qword_1801CEFB8 = 0LL;
  qword_1801CEFC0 = 0LL;
  qword_1801CEFC8 = 0LL;
  hObject = 0LL;
  qword_1801CEFD8 = 0LL;
  xmmword_1801CEFE0 = 0LL;
  *(_OWORD *)&xmmword_1801CEFF0 = 0LL;
  *(_OWORD *)&xmmword_1801CF000 = 0LL;
  unk_1801CF010 = 0LL;
  xmmword_1801CF020 = 0LL;
  xmmword_1801CF030 = 0LL;
  *(_OWORD *)&xmmword_1801CF040 = 0LL;
  *(_OWORD *)&xmmword_1801CF050 = 0LL;
  *(_OWORD *)&pv = 0LL;
  dword_1801CF070 = 0;
  dword_1801CF074 = 0x10000;
  word_1801CF078 = 256;
  std::wstring::wstring(v6, L"DiagTrackAuthorization");
  std::wstring::wstring(v5, L"%DiagtrackRegistryRoot%");
  LODWORD(v4[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v7, v4, v5, v6);
  LOBYTE(v1) = 1;
  std::wstring::_Tidy(v5, v1, 0LL);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(v6, v2, 0LL);
  _InterlockedExchange(&dword_1801CF070, *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v7));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v7);
  return &gs_lifetimeManager;
}
