/*
 * XREFs of sub_180377014 @ 0x180377014
 * Callers:
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_180385B80 @ 0x180385B80 (sub_180385B80.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180377014(int a1, unsigned int a2)
{
  bool result; // al
  int v3; // ecx
  unsigned int v4; // edx

  result = 0;
  if ( (a2 & 2) != 0 )
  {
    if ( a1 )
    {
      v3 = a1 - 1;
      if ( v3 )
      {
        if ( v3 != 1 )
          return result;
        v4 = a2 >> 13;
      }
      else
      {
        v4 = a2 >> 14;
      }
    }
    else
    {
      v4 = a2 >> 15;
    }
    return (v4 & 1) == 0;
  }
  return result;
}
