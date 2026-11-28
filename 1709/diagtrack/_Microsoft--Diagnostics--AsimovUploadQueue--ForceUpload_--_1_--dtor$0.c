/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_1_::dtor$0 @ 0x180051308
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 56);
}
