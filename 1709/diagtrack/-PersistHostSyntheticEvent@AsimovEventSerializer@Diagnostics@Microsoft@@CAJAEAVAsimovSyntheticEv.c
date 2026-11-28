/*
 * XREFs of ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003BD98
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVHeartBeat@23@AEAVRingBufferEventStore@23@@Z @ 0x18003B940 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004CD78 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180051AE4 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18016844C (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent(
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a1)
{
  volatile __int64 *v2; // rsi
  Microsoft::Diagnostics::RingBufferEventStore *v3; // rdi
  unsigned __int64 v4; // r14
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const char *v9; // r9
  _Mtx_t v11; // [rsp+58h] [rbp-70h] BYREF
  char v12; // [rsp+60h] [rbp-68h]
  __int64 v13; // [rsp+68h] [rbp-60h]
  _BYTE v14[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+90h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v13 = -2LL;
  try
  {
    v2 = (volatile __int64 *)*(&xmmword_18026EAF8 + 1);
    v3 = xmmword_18026EAC8;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v11,
      (Microsoft::Diagnostics::RingBufferEventStore *)((char *)xmmword_18026EAC8 + 40));
    Microsoft::Diagnostics::IAsimovEvent::Render(a1);
    v4 = v16;
    v5 = std::wstring::wstring((__int64)v14);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
      v2,
      (__int64)v15,
      (__int64)a1,
      (__int64)&GUID_NULL,
      (__int64)&GUID_NULL,
      v5,
      *((_BYTE *)a1 + 47),
      (__int64)xmmword_18026EB08,
      (_FILETIME)v3);
    std::string::_Tidy_deallocate((__int64)v15);
    if ( v12 )
    {
      v6 = _Mtx_unlock(v11);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
    Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(xmmword_18026EB38, a1, v4);
    LOBYTE(v7) = *((_BYTE *)a1 + 45);
    Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(v8, v7);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x181,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                           v9);
  }
  return 0LL;
}
