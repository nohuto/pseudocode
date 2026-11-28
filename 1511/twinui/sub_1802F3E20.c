/*
 * XREFs of sub_1802F3E20 @ 0x1802F3E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1802F3E20(__int64 a1)
{
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 64), &v3);
  *(_DWORD *)(a1 + 72) = 3;
  sub_180133920(&v3);
  return 0LL;
}
