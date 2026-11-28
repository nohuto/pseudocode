/*
 * XREFs of ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000B830
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180001890 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?PopulateProcessKey@CLifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180009C28 (-PopulateProcessKey@CLifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180017ED4 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001E580 (--0CBlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006DF94 (--0COptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
__int64 *__fastcall Microsoft::Diagnostics::CLifetimeManager::CLifetimeManager(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  Microsoft::Diagnostics::CLifetimeManager *v1; // rcx
  __int64 v3; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER Frequency; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v5; // [rsp+48h] [rbp-C0h]
  double v6; // [rsp+50h] [rbp-B8h]
  __int64 v7; // [rsp+58h] [rbp-B0h]
  __int64 *v8; // [rsp+60h] [rbp-A8h]
  _BYTE v9[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE Src[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v11[224]; // [rsp+A8h] [rbp-60h] BYREF

  v7 = -2LL;
  v8 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_18024C298, 2);
  *(_OWORD *)&xmmword_18024C2E8 = 0LL;
  qword_18024C2F8 = 0LL;
  Microsoft::Diagnostics::CBlackBox::CBlackBox((Microsoft::Diagnostics::CBlackBox *)&qword_18024C300);
  Microsoft::Diagnostics::COptionalApiHelper::COptionalApiHelper((Microsoft::Diagnostics::COptionalApiHelper *)&unk_18024C3D0);
  *(_OWORD *)&xmmword_18024C4B0 = 0LL;
  hObject = 0LL;
  *(_OWORD *)&xmmword_18024C4C8 = 0LL;
  xmmword_18024C4D8 = 0LL;
  *(_OWORD *)&xmmword_18024C4E8 = 0LL;
  *(_OWORD *)&xmmword_18024C4F8 = 0LL;
  *(_OWORD *)&xmmword_18024C508 = 0LL;
  *(_OWORD *)&xmmword_18024C518 = 0LL;
  *(_OWORD *)&xmmword_18024C528 = 0LL;
  *(_OWORD *)&xmmword_18024C538 = 0LL;
  *(_OWORD *)&xmmword_18024C548 = 0LL;
  xmmword_18024C558 = 0LL;
  *(_OWORD *)&xmmword_18024C568 = 0LL;
  *(_OWORD *)&xmmword_18024C578 = 0LL;
  xmmword_18024C588 = 0LL;
  *(_OWORD *)&xmmword_18024C598 = 0LL;
  *(_OWORD *)&xmmword_18024C5A8 = 0LL;
  P = 0LL;
  dword_18024C5C0 = 0;
  dword_18024C5C4 = 0x10000;
  dword_18024C5C8 = 256;
  unk_18024C5CC = 0;
  HIBYTE(word_18024C5CD) = 0;
  qword_18024C5D0 = Microsoft::Diagnostics::CLifetimeManager::PopulateProcessKey(v1);
  xmmword_18024C5D8 = 0LL;
  xmmword_18024C5E8 = 0LL;
  std::wstring::wstring(Src, (void *)L"DiagTrackAuthorization");
  std::wstring::wstring(v9, (void *)L"%DiagtrackRegistryRoot%");
  LODWORD(v3) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v11, &v3, v9, Src);
  std::wstring::_Tidy_deallocate_only(v9);
  std::wstring::_Tidy_deallocate_only(Src);
  LODWORD(v5) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v11);
  _InterlockedExchange(&dword_18024C5C0, v5);
  Frequency.QuadPart = 0LL;
  QueryPerformanceFrequency(&Frequency);
  v6 = 10000000.0 / (double)(int)Frequency.LowPart;
  _InterlockedExchange64(&qword_18024C5F8, *(__int64 *)&v6);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v11);
  return &gs_lifetimeManager;
}
