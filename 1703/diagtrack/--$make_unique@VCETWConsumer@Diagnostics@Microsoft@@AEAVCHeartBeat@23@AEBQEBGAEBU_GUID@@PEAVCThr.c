/*
 * XREFs of ??$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGAEBU_GUID@@PEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBU_GUID@@$$QEAPEAVCThrottleMonitor@34@@Z @ 0x1800770C4
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0 (--0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V-$basic_string@GU-$char_traits@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::CETWConsumer,Microsoft::Diagnostics::CHeartBeat &,unsigned short const * const &,_GUID const &,Microsoft::Diagnostics::CThrottleMonitor *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  const void **v7; // rax
  const void *Src; // [rsp+40h] [rbp-28h] BYREF
  void *v10; // [rsp+88h] [rbp+20h]

  v10 = operator new(0x5B8uLL);
  v7 = std::wstring::wstring(&Src, Microsoft::Diagnostics::CETWConsumer::k_dtRealtimeSessionName);
  *a1 = Microsoft::Diagnostics::CETWConsumer::CETWConsumer(
          (__int64)v10,
          a2,
          (__int64)v7,
          &Microsoft::Diagnostics::CETWConsumer::k_dtRealtimeSessionGuid,
          *a5);
  return a1;
}
