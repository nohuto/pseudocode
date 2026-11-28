/*
 * XREFs of sub_1803E5E70 @ 0x1803E5E70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_1803E5E70(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 40), &v4);
  *(_DWORD *)(a1 + 48) = a2;
  sub_180133920(&v4);
}
