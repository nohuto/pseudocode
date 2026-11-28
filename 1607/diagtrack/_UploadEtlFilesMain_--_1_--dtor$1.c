/*
 * XREFs of _UploadEtlFilesMain_::_1_::dtor$1 @ 0x18008152D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UploadEtlFilesMain_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 40);
}
