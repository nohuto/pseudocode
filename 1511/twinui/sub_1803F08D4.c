/*
 * XREFs of sub_1803F08D4 @ 0x1803F08D4
 * Callers:
 *     sub_1803F0EC0 @ 0x1803F0EC0 (sub_1803F0EC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F08D4(int *a1, int *a2)
{
  int v2; // r9d
  int v4; // eax
  int v6; // r8d
  int v7; // r8d
  int v8; // edx
  int v9; // ecx
  __int64 result; // rax

  v2 = a2[2];
  v4 = *a1;
  v6 = *a2;
  if ( v2 < *a1 )
    v4 = a2[2];
  if ( v6 <= v4 )
  {
    v6 = *a1;
    if ( v2 < *a1 )
      v6 = a2[2];
  }
  *a1 = v6;
  v7 = a2[3];
  v8 = a1[1];
  v9 = a2[1];
  result = (unsigned int)v8;
  if ( v7 < v8 )
    result = (unsigned int)v7;
  if ( v9 <= (int)result )
  {
    v9 = v8;
    if ( v7 < v8 )
      v9 = v7;
  }
  a1[1] = v9;
  return result;
}
