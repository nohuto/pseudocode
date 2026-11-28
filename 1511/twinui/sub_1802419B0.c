/*
 * XREFs of sub_1802419B0 @ 0x1802419B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1802419B0(__int64 a1)
{
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A4F0);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v3);
  *(_BYTE *)(a1 + 264) = 1;
  sub_180133920(&v3);
  return 0LL;
}
