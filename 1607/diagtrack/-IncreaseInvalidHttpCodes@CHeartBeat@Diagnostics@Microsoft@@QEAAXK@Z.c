/*
 * XREFs of ?IncreaseInvalidHttpCodes@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18008548C
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$0 @ 0x180087FAA (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--catch$0.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CHeartBeat::IncreaseInvalidHttpCodes(
        Microsoft::Diagnostics::CHeartBeat *this,
        int a2)
{
  unsigned int v4; // eax
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v5 = (char *)this + 32;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CHeartBeat *)((char *)this + 32));
  std::_Check_C_return(v4);
  ++*((_DWORD *)this + 45);
  v6 = 1;
  *((_DWORD *)this + 46) = a2;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
}
