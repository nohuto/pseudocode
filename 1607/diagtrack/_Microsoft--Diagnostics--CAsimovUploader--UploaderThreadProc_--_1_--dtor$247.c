/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$247 @ 0x1800550AA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor_247(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 224);
}
