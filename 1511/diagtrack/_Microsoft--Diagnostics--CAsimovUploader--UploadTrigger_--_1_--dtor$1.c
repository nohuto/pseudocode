/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploadTrigger_::_1_::dtor$1 @ 0x1800930ED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadTrigger_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  utl::shared_lock<utl::shared_mutex>::~shared_lock<utl::shared_mutex>(a2 + 72);
}
