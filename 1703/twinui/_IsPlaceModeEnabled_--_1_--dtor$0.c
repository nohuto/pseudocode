/*
 * XREFs of _IsPlaceModeEnabled_::_1_::dtor$0 @ 0x1804AE6BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IsPlaceModeEnabled_::_1_::dtor_0()
{
  __int64 result; // rax

  result = dword_180687470 & 0xFFFFFFFE;
  dword_180687470 &= ~1u;
  return result;
}
