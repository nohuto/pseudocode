/*
 * XREFs of ?InitializeBandwidthMonitor@CSevilleTenant@Diagnostics@Microsoft@@EEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x180163470
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EB7C (-GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180162898 (--$Build@VCSevilleBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microso.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CSevilleTenant::InitializeBandwidthMonitor(
        __int64 a1,
        const void **a2,
        int a3,
        unsigned int a4)
{
  unsigned __int16 *SettingsKey; // rax
  unsigned __int64 v9; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  const void **v12; // rbx
  const unsigned __int16 *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, __int64); // rdx
  _QWORD v17[2]; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v18[4]; // [rsp+40h] [rbp-49h] BYREF
  const void *v19[4]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v20[6]; // [rsp+80h] [rbp-9h] BYREF

  v17[1] = -2LL;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v20);
  SettingsKey = (unsigned __int16 *)Microsoft::Diagnostics::CTenant::GetSettingsKey(a1, v19);
  v9 = *((_QWORD *)SettingsKey + 2);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(unsigned __int16 **)SettingsKey;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v20,
               SettingsKey,
               v9);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v11, L"BandwidthMonitor", 0x10uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v19);
  v12 = std::wstring::wstring(v19, a2);
  v13 = (const unsigned __int16 *)std::wstring::wstring(v18, v20);
  v14 = (__int64 *)Microsoft::Diagnostics::CBandwidthMonitor::Build<Microsoft::Diagnostics::CSevilleBandwidthMonitor>(
                     (__int64)v17,
                     v13,
                     (__int64)v12,
                     a3,
                     a4);
  v15 = *v14;
  *v14 = 0LL;
  v16 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  *(_QWORD *)(a1 + 112) = v15;
  if ( v16 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v15, v16);
  if ( v17[0] )
    (**(void (__fastcall ***)(_QWORD, __int64))v17[0])(v17[0], 1LL);
  std::wstring::_Tidy_deallocate_only((__int64)v20);
}
