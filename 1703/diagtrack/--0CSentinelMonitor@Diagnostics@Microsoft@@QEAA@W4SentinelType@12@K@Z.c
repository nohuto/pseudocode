/*
 * XREFs of ??0CSentinelMonitor@Diagnostics@Microsoft@@QEAA@W4SentinelType@12@K@Z @ 0x18000579C
 * Callers:
 *     ??$make_shared@VCSentinelMonitor@Diagnostics@Microsoft@@W4SentinelType@23@K@std@@YA?AV?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@0@$$QEAW4SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180005554 (--$make_shared@VCSentinelMonitor@Diagnostics@Microsoft@@W4SentinelType@23@K@std@@YA-AV-$shared_p.c)
 * Callees:
 *     ?Load@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180005930 (-Load@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?GetSentinelName@CSentinelMonitor@Diagnostics@Microsoft@@SAPEBGW4SentinelType@23@@Z @ 0x180005DD0 (-GetSentinelName@CSentinelMonitor@Diagnostics@Microsoft@@SAPEBGW4SentinelType@23@@Z.c)
 *     ??0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180032340 (--0CEventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSentinelMonitor::CSentinelMonitor(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  void *SentinelName; // rax
  _BYTE Src[32]; // [rsp+30h] [rbp-38h] BYREF

  SentinelName = (void *)Microsoft::Diagnostics::CSentinelMonitor::GetSentinelName(a2);
  std::wstring::wstring(Src, SentinelName);
  Microsoft::Diagnostics::CEventMonitor::CEventMonitor((Microsoft::Diagnostics::CEventMonitor *)a1);
  std::wstring::_Tidy_deallocate_only(Src);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CSentinelMonitor::`vftable';
  *(_DWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_QWORD *)(a1 + 92) = a3;
  Microsoft::Diagnostics::CSentinelMonitor::Load((Microsoft::Diagnostics::CSentinelMonitor *)a1);
  return a1;
}
