/*
 * XREFs of _Microsoft::Diagnostics::Utils::ReadStringFromFile_::_1_::catch$0 @ 0x1800919BF
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::ReadStringFromFile_::_1_::catch_0(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return &loc_18002DFB8;
}
