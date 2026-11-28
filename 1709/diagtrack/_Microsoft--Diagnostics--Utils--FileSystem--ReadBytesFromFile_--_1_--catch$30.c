/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch$30 @ 0x1800C7431
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch_30(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 120) = wil::ResultFromCaughtException(a1);
  return &loc_1800C7402;
}
