/*
 * XREFs of sub_18004B310 @ 0x18004B310
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_180175383 @ 0x180175383 (sub_180175383.c)
 * Callees:
 *     sub_1801F3BD8 @ 0x1801F3BD8 (sub_1801F3BD8.c)
 */

__int64 __fastcall sub_18004B310(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    sub_1801F3BD8();
  }
  return sub_180051934(a1);
}
