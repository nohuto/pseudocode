/*
 * XREFs of ?UpdateHttpRequestLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXN@Z @ 0x1800886B8
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::UpdateHttpRequestLatency(_RTL_CRITICAL_SECTION *this, double a2)
{
  ULONG_PTR v3; // xmm6_8
  _RTL_CRITICAL_SECTION *v4; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+28h] [rbp-20h]

  v4 = this;
  EnterCriticalSection(this);
  *(double *)&v3 = a2 + *(double *)&this[2].SpinCount;
  ++this[2].DebugInfo;
  v5 = 1;
  this[2].SpinCount = v3;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v4);
}
