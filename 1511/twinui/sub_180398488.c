/*
 * XREFs of sub_180398488 @ 0x180398488
 * Callers:
 *     sub_1803321DC @ 0x1803321DC (sub_1803321DC.c)
 *     sub_18033443C @ 0x18033443C (sub_18033443C.c)
 *     sub_180398778 @ 0x180398778 (sub_180398778.c)
 *     sub_180398A78 @ 0x180398A78 (sub_180398A78.c)
 *     sub_180398B44 @ 0x180398B44 (sub_180398B44.c)
 *     sub_1803A2980 @ 0x1803A2980 (sub_1803A2980.c)
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 *     sub_1805C5820 @ 0x1805C5820 (sub_1805C5820.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

int __fastcall sub_180398488(__int64 a1, int a2, int a3)
{
  int v4; // ebx
  int v5; // ecx

  v4 = a1;
  if ( (unsigned int)(a1 - 1) <= 1 )
    a2 = sub_18004C034(a1, 1);
  v5 = 0;
  if ( !a3 )
  {
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = 4;
    }
    else if ( (unsigned int)(v4 - 4) <= 1 )
    {
      v5 = 2;
    }
  }
  return MulDiv(v5, a2, 100);
}
