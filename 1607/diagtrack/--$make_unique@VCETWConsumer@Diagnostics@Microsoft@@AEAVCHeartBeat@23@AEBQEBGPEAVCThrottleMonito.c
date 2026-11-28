/*
 * XREFs of ??$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGPEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEBQEBG$$QEAPEAVCThrottleMonitor@34@@Z @ 0x18004F738
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020B70 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCThrottleMonitor@12@@Z @ 0x18002A444 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CETWConsumer,Microsoft::Diagnostics::CHeartBeat &,unsigned short const * const &,Microsoft::Diagnostics::CThrottleMonitor *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  char *v7; // rax
  char v9[56]; // [rsp+30h] [rbp-38h] BYREF
  void *v10; // [rsp+80h] [rbp+18h]

  v10 = operator new(0x430uLL);
  v7 = std::wstring::wstring(v9, (char *)Microsoft::Diagnostics::CETWConsumer::k_dtRealtimeSessionName);
  *a1 = Microsoft::Diagnostics::CETWConsumer::CETWConsumer((__int64)v10, a2, (__int64)v7, *a4);
  return a1;
}
