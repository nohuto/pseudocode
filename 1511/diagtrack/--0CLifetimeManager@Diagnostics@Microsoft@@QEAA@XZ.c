/*
 * XREFs of ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084B88
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180001310 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B70C4 (--0COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCC24 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 */

// Hidden C++ exception states: #wind=13
RTL_SRWLOCK *__fastcall Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  _DWORD v2[4]; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v3; // [rsp+48h] [rbp-C0h]
  __int64 v4; // [rsp+58h] [rbp-B0h]
  void *v5[4]; // [rsp+60h] [rbp-A8h] BYREF
  void *Src[5]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v7[144]; // [rsp+A8h] [rbp-60h] BYREF

  v4 = -2LL;
  v3 = &gs_lifetimeManager;
  gs_lifetimeManager.Ptr = 0LL;
  qword_180176B68 = 0LL;
  xmmword_180176B70 = 0LL;
  xmmword_180176B80 = 0LL;
  qword_180176B90 = 0LL;
  dword_180176B98 = 0;
  xmmword_180176BA0 = 0LL;
  qword_180176BB0 = 0LL;
  dword_180176BB8 = 0;
  xmmword_180176BC0 = 0LL;
  qword_180176BD0 = 0LL;
  dword_180176BD8 = 0;
  Microsoft::Diagnostics::COptionalApiHelper::COptionalApiHelper((Microsoft::Diagnostics::COptionalApiHelper *)&unk_180176BE0);
  pv = 0LL;
  qword_180176C80 = 0LL;
  qword_180176C88 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  qword_180176C90 = 0LL;
  qword_180176C98 = 0LL;
  qword_180176CA0 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  qword_180176CA8 = 0LL;
  qword_180176CB0 = 0LL;
  qword_180176CB8 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  qword_180176CC0 = 0LL;
  qword_180176CC8 = 0LL;
  qword_180176CD0 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  qword_180176CD8 = 0LL;
  *(_OWORD *)&xmmword_180176CE0 = 0LL;
  xmmword_180176CF0 = 0LL;
  xmmword_180176D00 = 0LL;
  *(_OWORD *)&xmmword_180176D10 = 0LL;
  *(_OWORD *)&xmmword_180176D20 = 0LL;
  *(_OWORD *)&lpCriticalSection = 0LL;
  xmmword_180176D40 = 0LL;
  *(_OWORD *)&SRWLock = 0LL;
  qword_180176D60 = (__int64)&Microsoft::WRL::Wrappers::HandleT<PdcHandleTraits>::`vftable';
  qword_180176D68 = 0LL;
  dword_180176D70 = 0;
  dword_180176D74 = 0x10000;
  word_180176D78 = 256;
  std::wstring::wstring(Src, (void **)L"DiagTrackAuthorization");
  std::wstring::wstring(v5, (void **)L"%DiagtrackRegistryRoot%");
  v2[0] = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v7, v2, v5, Src);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  _InterlockedExchange(&dword_180176D70, *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v7));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v7);
  return &gs_lifetimeManager;
}
