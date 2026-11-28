/*
 * XREFs of _Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream_::_1_::catch$0 @ 0x1800567F6
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream_::_1_::catch_0(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18001AABF;
}
