/*
 * XREFs of ?UpdateHttpRequestLatency@CLatencyData@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180014D20
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::UpdateHttpRequestLatency(
        Microsoft::Diagnostics::CLatencyData *this,
        __int64 a2)
{
  unsigned int v4; // eax
  double v5; // xmm0_8
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v6 = (char *)this + 8;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
  std::_Check_C_return(v4);
  ++*((_QWORD *)this + 14);
  v7 = 1;
  v5 = (double)(int)a2;
  if ( a2 < 0 )
    v5 = v5 + 1.844674407370955e19;
  *((double *)this + 16) = v5 / 60000.0 + *((double *)this + 16);
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
}
