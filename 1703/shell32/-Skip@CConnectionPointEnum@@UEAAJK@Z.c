/*
 * XREFs of ?Skip@CConnectionPointEnum@@UEAAJK@Z @ 0x18047D950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectionPointEnum::Skip(CConnectionPointEnum *this, unsigned int a2)
{
  return CConnectionPointEnum::Next(this, a2, 0LL, 0LL);
}
