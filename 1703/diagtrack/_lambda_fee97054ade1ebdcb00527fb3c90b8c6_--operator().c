/*
 * XREFs of _lambda_fee97054ade1ebdcb00527fb3c90b8c6_::operator() @ 0x18012D90C
 * Callers:
 *     ?Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18012E110 (-Unschedule@CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800166BC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_fee97054ade1ebdcb00527fb3c90b8c6_::operator()(const struct _GUID **a1, const struct _GUID **a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE v7[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp-28h] BYREF

  if ( !InlineIsEqualGUID(*a2 + 34, *a1) )
    return 0;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100008uLL) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 168LL))(v2, v7);
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, (LPCWSTR)v3);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D012F, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate_only((__int64)v7);
  }
  return 1;
}
