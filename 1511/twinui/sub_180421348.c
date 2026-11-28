/*
 * XREFs of sub_180421348 @ 0x180421348
 * Callers:
 *     sub_1804211BC @ 0x1804211BC (sub_1804211BC.c)
 *     sub_18047B160 @ 0x18047B160 (sub_18047B160.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 */

void __fastcall sub_180421348(_QWORD *Block, unsigned int a2)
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
