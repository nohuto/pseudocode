/*
 * XREFs of sub_180249C58 @ 0x180249C58
 * Callers:
 *     sub_180249C20 @ 0x180249C20 (sub_180249C20.c)
 *     sub_18025EF50 @ 0x18025EF50 (sub_18025EF50.c)
 * Callees:
 *     free @ 0x18014AB54 (free.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 */

void __fastcall sub_180249C58(_QWORD *Block, unsigned int a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rsi

  if ( Block )
  {
    if ( a2 )
    {
      v3 = Block;
      v4 = a2;
      do
      {
        sub_1801F49F0(v3++);
        --v4;
      }
      while ( v4 );
    }
    free(Block);
  }
}
