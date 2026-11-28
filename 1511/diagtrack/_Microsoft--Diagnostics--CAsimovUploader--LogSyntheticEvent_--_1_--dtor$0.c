/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent_::_1_::dtor$0 @ 0x180091761
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(a2 + 40);
}
