/*
 * XREFs of ?GetUploaderStats@CAsimovUploader@Diagnostics@Microsoft@@QEAAAEAUUploaderStats@23@XZ @ 0x18008CC84
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::UploaderStats *__fastcall Microsoft::Diagnostics::CAsimovUploader::GetUploaderStats(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  return (struct Microsoft::Diagnostics::UploaderStats *)*((_QWORD *)this + 856);
}
