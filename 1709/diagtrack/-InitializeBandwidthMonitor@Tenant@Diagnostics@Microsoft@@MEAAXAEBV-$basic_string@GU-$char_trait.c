/*
 * XREFs of ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x180140620
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18004D1F0 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050500 (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180140440 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4)
{
  _OWORD *SettingsKey; // rax
  unsigned __int64 v8; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  _QWORD v17[3]; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v18[32]; // [rsp+48h] [rbp-51h] BYREF
  _OWORD v19[2]; // [rsp+68h] [rbp-31h] BYREF
  __int128 v20; // [rsp+88h] [rbp-11h] BYREF
  __m128i si128; // [rsp+98h] [rbp-1h]

  v17[1] = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v20);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v19);
  v8 = *((_QWORD *)SettingsKey + 2);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(_OWORD **)SettingsKey;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v20,
               (const unsigned __int16 *)SettingsKey,
               v8);
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  Microsoft::Diagnostics::WideStringStream::AppendString(v10, L"BandwidthMonitor", 0x10uLL);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v17[2] = a1 + 8;
  v11 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v11 )
    std::_Throw_C_error(v11);
  v12 = std::wstring::wstring((__int64)v18);
  v19[0] = v20;
  v19[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20) = 0;
  v13 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
                     (__int64)v17,
                     (const WCHAR *)v19,
                     v12,
                     a3,
                     a4);
  std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=((__int64 *)(a1 + 112), v13);
  if ( v17[0] )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v14);
  v15 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v15 )
    std::_Throw_C_error(v15);
  return std::wstring::_Tidy_deallocate((__int64)&v20);
}
