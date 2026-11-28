/*
 * XREFs of sub_180244F30 @ 0x180244F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180244C90 @ 0x180244C90 (sub_180244C90.c)
 *     sub_180244FA0 @ 0x180244FA0 (sub_180244FA0.c)
 */

__int64 __fastcall sub_180244F30(RTL_SRWLOCK *a1, int a2)
{
  int v3; // r8d
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  unsigned int v7; // edx

  v3 = -2147024809;
  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return (unsigned int)v3;
      v6 = 0LL;
    }
    else
    {
      v6 = 1LL;
    }
    v3 = sub_180244FA0(a1, v6, 2147942487LL);
    if ( v3 >= 0 )
    {
      v7 = 0;
      return (unsigned int)sub_180244C90(a1, v7);
    }
  }
  else
  {
    v3 = sub_180244FA0(a1, 1LL, 2147942487LL);
    if ( v3 >= 0 )
    {
      v7 = 1;
      return (unsigned int)sub_180244C90(a1, v7);
    }
  }
  return (unsigned int)v3;
}
