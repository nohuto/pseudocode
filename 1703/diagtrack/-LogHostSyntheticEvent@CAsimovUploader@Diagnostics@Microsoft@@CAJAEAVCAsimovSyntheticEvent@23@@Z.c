/*
 * XREFs of ?LogHostSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z @ 0x18000CFD8
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x180022EC4 (-SetTimers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z.c)
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 *     ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180027900 (-ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x18004B5B0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::LogHostSyntheticEvent(
        struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a1)
{
  Microsoft::Diagnostics::CAsimovUploader *v2; // rdi
  struct Microsoft::Diagnostics::CRingBufferEventStore *v3; // rsi
  unsigned __int64 v4; // r14
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v8; // [rsp+20h] [rbp-A8h]
  _Mtx_t v9; // [rsp+58h] [rbp-70h] BYREF
  char v10; // [rsp+60h] [rbp-68h]
  __int64 v11; // [rsp+68h] [rbp-60h]
  _BYTE v12[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE Src[16]; // [rsp+90h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v11 = -2LL;
  v2 = xmmword_18024C528;
  if ( !*((_QWORD *)xmmword_18024C528 + 2) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x805,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
             (const char *)0x45B,
             v8);
  v3 = xmmword_18024C4F8;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)xmmword_18024C4F8 + 40));
  Microsoft::Diagnostics::IAsimovEvent::Render(
    a1,
    Src,
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)v2 + 344),
    v3);
  v4 = v14;
  std::wstring::wstring(v12, &unk_18024BF50);
  Microsoft::Diagnostics::CAsimovUploader::PersistEvent(v2, Src, a1);
  std::string::_Tidy_deallocate_only(Src);
  if ( v10 )
  {
    v5 = _Mtx_unlock(v9);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
  Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingSynthetic(xmmword_18024C568, a1, v4);
  LOBYTE(v6) = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a1 + 104LL))(a1);
  Microsoft::Diagnostics::CAsimovUploader::SetTimers(v2, v6);
  return 0LL;
}
