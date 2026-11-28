/*
 * XREFs of ?InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x1801605D0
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
 *     ??$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VCBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18006618C (--$Build@VCBandwidthMonitor@Diagnostics@Microsoft@@@CBandwidthMonitor@Diagnostics@Microsoft@@SA-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CTenant::InitializeBandwidthMonitor(
        __int64 a1,
        const void **a2,
        int a3,
        unsigned int a4)
{
  unsigned __int16 *SettingsKey; // rax
  unsigned __int64 v9; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  int v12; // eax
  const void **v13; // rdi
  const unsigned __int16 *v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // r8
  __int64 (__fastcall ***v18)(_QWORD, __int64); // rdx
  int v19; // eax
  __int64 (__fastcall ***v20[3])(_QWORD, __int64); // [rsp+30h] [rbp-69h] BYREF
  _QWORD v21[4]; // [rsp+48h] [rbp-51h] BYREF
  const void *v22[4]; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v23[6]; // [rsp+88h] [rbp-11h] BYREF

  v20[1] = (__int64 (__fastcall ***)(_QWORD, __int64))-2LL;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v23);
  SettingsKey = (unsigned __int16 *)Microsoft::Diagnostics::CTenant::GetSettingsKey(a1, v22);
  v9 = *((_QWORD *)SettingsKey + 2);
  if ( *((_QWORD *)SettingsKey + 3) >= 8uLL )
    SettingsKey = *(unsigned __int16 **)SettingsKey;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v23,
               SettingsKey,
               v9);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v11, L"BandwidthMonitor", 0x10uLL);
  std::wstring::_Tidy_deallocate_only((__int64)v22);
  v20[2] = (__int64 (__fastcall ***)(_QWORD, __int64))(a1 + 8);
  v12 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v12 )
    std::_Throw_C_error(v12);
  v13 = std::wstring::wstring(v22, a2);
  v14 = (const unsigned __int16 *)std::wstring::wstring(v21, v23);
  v15 = (__int64 *)Microsoft::Diagnostics::CBandwidthMonitor::Build<Microsoft::Diagnostics::CBandwidthMonitor>(
                     (__int64)v20,
                     v14,
                     (__int64)v13,
                     a3,
                     a4);
  v17 = (__int64 *)(a1 + 112);
  if ( (__int64 *)(a1 + 112) != v15 )
  {
    v16 = *v15;
    *v15 = 0LL;
    v18 = (__int64 (__fastcall ***)(_QWORD, __int64))*v17;
    *v17 = v16;
    if ( v18 )
      std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v16, v18);
  }
  if ( v20[0] )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v16, v20[0]);
  v19 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v19 )
    std::_Throw_C_error(v19);
  std::wstring::_Tidy_deallocate_only((__int64)v23);
}
