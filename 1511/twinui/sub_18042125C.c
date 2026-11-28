/*
 * XREFs of sub_18042125C @ 0x18042125C
 * Callers:
 *     sub_1804132B0 @ 0x1804132B0 (sub_1804132B0.c)
 *     sub_1804133B0 @ 0x1804133B0 (sub_1804133B0.c)
 *     sub_180421114 @ 0x180421114 (sub_180421114.c)
 *     sub_18042114C @ 0x18042114C (sub_18042114C.c)
 *     sub_1804FFD80 @ 0x1804FFD80 (sub_1804FFD80.c)
 * Callees:
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 */

void __fastcall sub_18042125C(HSTRING *Block, unsigned int a2)
{
  HSTRING *v3; // rbx
  __int64 v4; // rsi

  if ( Block )
  {
    if ( a2 )
    {
      v3 = Block;
      v4 = a2;
      do
      {
        sub_1801E0930(v3++);
        --v4;
      }
      while ( v4 );
    }
    free(Block);
  }
}
