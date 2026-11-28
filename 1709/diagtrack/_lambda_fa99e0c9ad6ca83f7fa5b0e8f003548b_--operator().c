/*
 * XREFs of _lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator() @ 0x1800F71C4
 * Callers:
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800F79B0 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800719DC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

char __fastcall lambda_fa99e0c9ad6ca83f7fa5b0e8f003548b_::operator()(const struct _GUID **a1, const struct _GUID **a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE v7[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp-28h] BYREF

  if ( !InlineIsEqualGUID(*a2 + 31, *a1) )
    return 0;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 64LL))(v2, v7);
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, (LPCWSTR)v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E7110, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
  return 1;
}
