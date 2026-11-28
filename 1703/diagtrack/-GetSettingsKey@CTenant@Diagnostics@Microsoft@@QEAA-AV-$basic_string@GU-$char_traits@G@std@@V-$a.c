/*
 * XREFs of ?GetSettingsKey@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EB7C
 * Callers:
 *     ?ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005E9B0 (-ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005EE50 (-ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18005EF48 (-DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReaso.c)
 *     ?FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180160440 (-FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x1801605D0 (-InitializeBandwidthMonitor@CTenant@Diagnostics@Microsoft@@MEAAXAEBV-$basic_string@GU-$char_trai.c)
 *     ?RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z @ 0x18016074C (-RecordSuccessfulUpload@CTenant@Diagnostics@Microsoft@@QEAAX_KW4TriggerLatency@@@Z.c)
 *     ?FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180161EF0 (-FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?InitializeBandwidthMonitor@CSevilleTenant@Diagnostics@Microsoft@@EEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KK@Z @ 0x180163470 (-InitializeBandwidthMonitor@CSevilleTenant@Diagnostics@Microsoft@@EEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CTenant::GetSettingsKey(__int64 a1, _QWORD *a2)
{
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v5; // rsi
  unsigned __int16 *v6; // rax
  unsigned __int64 v7; // r8
  _QWORD v9[6]; // [rsp+30h] [rbp-58h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v9);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v9,
               L"%DiagtrackRegistryRoot%\\Tenants",
               0x1FuLL);
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  v6 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v5, v6, v7);
  std::wstring::wstring(a2, v9);
  std::wstring::_Tidy_deallocate_only((__int64)v9);
  return a2;
}
