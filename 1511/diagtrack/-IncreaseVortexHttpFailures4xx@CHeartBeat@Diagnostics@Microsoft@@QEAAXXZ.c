/*
 * XREFs of ?IncreaseVortexHttpFailures4xx@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3F28
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseVortexHttpFailures4xx(
        Microsoft::Diagnostics::CHeartBeat *this)
{
  char *v2; // [rsp+20h] [rbp-18h] BYREF
  char v3; // [rsp+28h] [rbp-10h]

  v2 = (char *)this + 152;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  ++*((_DWORD *)this + 24);
  v3 = 1;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v2);
}
