/*
 * XREFs of sub_1803E690C @ 0x1803E690C
 * Callers:
 *     sub_1803E5320 @ 0x1803E5320 (sub_1803E5320.c)
 * Callees:
 *     sub_1803E68B0 @ 0x1803E68B0 (sub_1803E68B0.c)
 */

__int64 __fastcall sub_1803E690C(unsigned int a1, int a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( a2 >= 0 )
    sub_1803E68B0(&v4);
  return (unsigned int)a2;
}
