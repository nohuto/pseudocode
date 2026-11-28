/*
 * XREFs of sub_1803A0118 @ 0x1803A0118
 * Callers:
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 *     sub_18039FE80 @ 0x18039FE80 (sub_18039FE80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A0118(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r9d

  v3 = -1;
  if ( a3 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
      return 3;
  }
  else if ( a2 == 1 )
  {
    return 0;
  }
  else if ( a2 == 2 )
  {
    return 1;
  }
  else if ( (unsigned int)(a2 - 4) <= 1 )
  {
    return 2;
  }
  return v3;
}
