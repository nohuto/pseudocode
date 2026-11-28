/*
 * XREFs of _Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern_::_1_::catch$0 @ 0x18005A94E
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern_::_1_::catch_0(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return &loc_180040654;
}
