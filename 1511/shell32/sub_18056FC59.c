/*
 * XREFs of sub_18056FC59 @ 0x18056FC59
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromUnknownCaughtException@details@wil@@YAJXZ @ 0x18056FC84 (-ResultFromUnknownCaughtException@details@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_18056FC59(wil::details *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::details::ResultFromUnknownCaughtException(a1);
  return &loc_18056FC0F;
}
