/*
 * XREFs of sub_180245190 @ 0x180245190
 * Callers:
 *     sub_18023EB60 @ 0x18023EB60 (sub_18023EB60.c)
 *     sub_180244360 @ 0x180244360 (sub_180244360.c)
 *     sub_180244410 @ 0x180244410 (sub_180244410.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180245540 @ 0x180245540 (sub_180245540.c)
 */

__int64 __fastcall sub_180245190(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  int v5; // esi
  int v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  v5 = sub_180245540(a1, &v7);
  if ( v5 >= 0 && v7 )
  {
    *a2 = 1;
  }
  else
  {
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 480), &v8);
    LOBYTE(v3) = *(_BYTE *)(a1 + 488) != 0;
    *a2 = v3;
    sub_180141DD8(&v8);
  }
  return (unsigned int)v5;
}
