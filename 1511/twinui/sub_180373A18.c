/*
 * XREFs of sub_180373A18 @ 0x180373A18
 * Callers:
 *     sub_1803723B0 @ 0x1803723B0 (sub_1803723B0.c)
 *     sub_1803724A0 @ 0x1803724A0 (sub_1803724A0.c)
 *     sub_180372530 @ 0x180372530 (sub_180372530.c)
 *     sub_1803726A0 @ 0x1803726A0 (sub_1803726A0.c)
 *     sub_180372840 @ 0x180372840 (sub_180372840.c)
 *     sub_180372A40 @ 0x180372A40 (sub_180372A40.c)
 *     sub_180372C40 @ 0x180372C40 (sub_180372C40.c)
 *     sub_180372DB0 @ 0x180372DB0 (sub_180372DB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180373A18(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
        return 4;
    }
    else
    {
      return 2;
    }
  }
  else
  {
    return 1;
  }
  return v1;
}
