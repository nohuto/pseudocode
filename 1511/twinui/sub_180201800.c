/*
 * XREFs of sub_180201800 @ 0x180201800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FBCBC @ 0x1801FBCBC (sub_1801FBCBC.c)
 *     sub_1801FC150 @ 0x1801FC150 (sub_1801FC150.c)
 */

__int64 __fastcall sub_180201800(__int64 a1, volatile signed __int32 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx

  v4 = sub_1801FBCBC(a1);
  v5 = v4;
  if ( v4 < 0 )
    *a2 = v4;
  else
    sub_1801FC150(a1, a2);
  return v5;
}
