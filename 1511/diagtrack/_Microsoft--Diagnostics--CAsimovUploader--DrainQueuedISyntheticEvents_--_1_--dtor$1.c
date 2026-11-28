/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents_::_1_::dtor$1 @ 0x180098DB8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::DrainQueuedISyntheticEvents_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(a2 + 40);
}
