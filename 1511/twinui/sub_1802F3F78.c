/*
 * XREFs of sub_1802F3F78 @ 0x1802F3F78
 * Callers:
 *     sub_1802F35E0 @ 0x1802F35E0 (sub_1802F35E0.c)
 *     sub_1802F3980 @ 0x1802F3980 (sub_1802F3980.c)
 *     sub_1802F3A00 @ 0x1802F3A00 (sub_1802F3A00.c)
 *     sub_1802F3B90 @ 0x1802F3B90 (sub_1802F3B90.c)
 *     sub_1802F3C20 @ 0x1802F3C20 (sub_1802F3C20.c)
 *     sub_1802F3CB0 @ 0x1802F3CB0 (sub_1802F3CB0.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_1802F3F78(__int64 a1, unsigned int a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 72), &v4);
  if ( a2 > *(_DWORD *)(a1 + 84) )
    *(_DWORD *)(a1 + 84) = a2;
  sub_180133920(&v4);
}
