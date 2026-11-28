/*
 * XREFs of sub_180205AF0 @ 0x180205AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_180205AF0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648((RTL_SRWLOCK *)(a1 + 80), &v7);
  sub_180007414((_QWORD *)(a1 + 96));
  *a3 = *(_QWORD *)(a1 + 96);
  *a2 = *(_DWORD *)(a1 + 88);
  sub_180141DD8(&v7);
  return 0LL;
}
