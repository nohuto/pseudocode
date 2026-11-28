/*
 * XREFs of ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x180141B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180140440 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180140BC8 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SevilleTenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4)
{
  _OWORD *SettingsKey; // rax
  unsigned __int64 v8; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD v16[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-49h] BYREF
  _OWORD v18[2]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v19; // [rsp+80h] [rbp-9h] BYREF
  __m128i si128; // [rsp+90h] [rbp+7h]

  v16[1] = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v19);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v18);
  v8 = *((_QWORD *)SettingsKey + 2);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(_OWORD **)SettingsKey;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v19,
               (const unsigned __int16 *)SettingsKey,
               v8);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, L"BandwidthMonitor", 0x10uLL);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v11 = std::wstring::wstring((__int64)v17);
  v18[0] = v19;
  v18[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19) = 0;
  v12 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
                     (__int64)v16,
                     (const WCHAR *)v18,
                     v11,
                     a3,
                     a4);
  v13 = *v12;
  *v12 = 0LL;
  v14 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = v13;
  if ( v14 )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v13);
  if ( v16[0] )
    (**(void (__fastcall ***)(_QWORD, __int64))v16[0])(v16[0], 1LL);
  return std::wstring::_Tidy_deallocate((__int64)&v19);
}
