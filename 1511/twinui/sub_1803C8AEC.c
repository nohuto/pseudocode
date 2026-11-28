/*
 * XREFs of sub_1803C8AEC @ 0x1803C8AEC
 * Callers:
 *     sub_1803CB510 @ 0x1803CB510 (sub_1803CB510.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C8AEC(unsigned int a1)
{
  if ( GetKeyState(160) < 0 || GetKeyState(161) < 0 )
  {
    if ( (a1 & 4) != 0 )
      a1 = a1 & 0xFDFDFFFF | 0x2000000;
  }
  else if ( (a1 & 2) != 0 && (a1 & 0x20000) == 0 )
  {
    a1 |= 0x800000u;
  }
  if ( GetKeyState(17) < 0 )
    a1 |= 0x10000u;
  return a1;
}
