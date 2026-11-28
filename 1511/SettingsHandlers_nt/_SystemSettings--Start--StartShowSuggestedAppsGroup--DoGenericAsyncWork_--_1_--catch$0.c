/*
 * XREFs of _SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::catch$0 @ 0x18020290B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C5914 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 56) = wil::ResultFromCaughtException(a1);
  return &loc_1802027D4;
}
