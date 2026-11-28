/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch$37 @ 0x18003180C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch_37(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return &loc_1800317D9;
}
