/*
 * XREFs of sub_1800D9F7C @ 0x1800D9F7C
 * Callers:
 *     sub_1800DC2AC @ 0x1800DC2AC (sub_1800DC2AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D9F7C(__int64 a1, unsigned int *a2)
{
  int v4; // ebx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 100;
  v4 = SHCORE_248(a1, &v7);
  if ( v4 >= 0 && (int)SHCORE_247(a1, &v6) >= 0 )
    *a2 = v7 * v6 / 0x64u;
  return (unsigned int)v4;
}
