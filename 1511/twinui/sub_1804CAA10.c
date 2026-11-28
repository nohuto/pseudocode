/*
 * XREFs of sub_1804CAA10 @ 0x1804CAA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_1804CAA10(__int64 a1, bool *a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 200), &v6);
  if ( *(_QWORD *)(a1 + 40) )
    *a2 = (*(_BYTE *)(a1 + 104) & 8) != 0;
  else
    v4 = -2147024875;
  sub_180141DD8(&v6);
  return v4;
}
