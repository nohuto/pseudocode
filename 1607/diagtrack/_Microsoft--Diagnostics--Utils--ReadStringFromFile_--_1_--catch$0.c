/*
 * XREFs of _Microsoft::Diagnostics::Utils::ReadStringFromFile_::_1_::catch$0 @ 0x1800A5AB2
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::ReadStringFromFile_::_1_::catch_0(wil *a1, _DWORD *a2, unsigned int a3)
{
  a2[12] = wil::ResultFromCaughtException(a1, a2, a3);
  return &loc_1800A5A76;
}
