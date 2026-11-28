/*
 * XREFs of sub_18004E410 @ 0x18004E410
 * Callers:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18004E410(__int64 a1)
{
  return DeleteDC(*(HDC *)(a1 + 8));
}
