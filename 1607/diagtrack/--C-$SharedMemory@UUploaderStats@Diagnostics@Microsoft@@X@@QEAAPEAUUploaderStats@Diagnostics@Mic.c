/*
 * XREFs of ??C?$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAAPEAUUploaderStats@Diagnostics@Microsoft@@XZ @ 0x180052B14
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SharedMemory<Microsoft::Diagnostics::UploaderStats,void>::operator->(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
