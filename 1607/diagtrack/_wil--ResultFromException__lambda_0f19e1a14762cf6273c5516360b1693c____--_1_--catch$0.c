/*
 * XREFs of _wil::ResultFromException__lambda_0f19e1a14762cf6273c5516360b1693c____::_1_::catch$0 @ 0x180110AEE
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_0f19e1a14762cf6273c5516360b1693c____::_1_::catch_0(
        wil *a1,
        _DWORD *a2,
        unsigned int a3)
{
  a2[8] = wil::ResultFromCaughtException(a1, a2, a3);
  return &loc_180110AD6;
}
