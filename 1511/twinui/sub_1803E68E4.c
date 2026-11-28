/*
 * XREFs of sub_1803E68E4 @ 0x1803E68E4
 * Callers:
 *     sub_1803E5320 @ 0x1803E5320 (sub_1803E5320.c)
 * Callees:
 *     sub_1803E68B0 @ 0x1803E68B0 (sub_1803E68B0.c)
 */

__int64 __fastcall sub_1803E68E4(unsigned int a1, unsigned int a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( a2 )
    sub_1803E68B0(&v4);
  return a2;
}
