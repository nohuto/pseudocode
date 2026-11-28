/*
 * XREFs of sub_1804E40E0 @ 0x1804E40E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 */

__int64 __fastcall sub_1804E40E0(RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 23, &v3);
  sub_1804E4028((__int64)&a1[25]);
  sub_180133920(&v3);
  return 0LL;
}
