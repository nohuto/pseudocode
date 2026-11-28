/*
 * XREFs of ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18001CF40
 * Callers:
 *     ??8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z @ 0x180023CD0 (--8CETWTrigger@Diagnostics@Microsoft@@UEBA_NAEBVITrigger@12@@Z.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180045BDC (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ?Update@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B43D0 (-Update@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180118A50 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801389A0 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18002D840 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall std::operator!=<unsigned short>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  return (unsigned int)std::wstring::compare(a1, (_DWORD)a2, *(_QWORD *)(a1 + 16), (_DWORD)a2, v2) != 0;
}
