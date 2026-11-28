/*
 * XREFs of sub_180104F08 @ 0x180104F08
 * Callers:
 *     sub_180103ACC @ 0x180103ACC (sub_180103ACC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180104F08(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11)
{
  _QWORD v12[18]; // [rsp+20h] [rbp-81h] BYREF
  int v13; // [rsp+E0h] [rbp+3Fh] BYREF
  int v14; // [rsp+E8h] [rbp+47h] BYREF

  v14 = a4;
  v13 = a3;
  v12[0] = &v13;
  v12[1] = 4LL;
  v12[2] = &v14;
  v12[3] = 4LL;
  v12[4] = &a5;
  v12[5] = 4LL;
  v12[6] = &a6;
  v12[8] = &a7;
  v12[10] = &a8;
  v12[12] = &a9;
  v12[14] = &a10;
  v12[16] = &a11;
  v12[7] = 4LL;
  v12[9] = 4LL;
  v12[11] = 4LL;
  v12[13] = 4LL;
  v12[15] = 4LL;
  v12[17] = 4LL;
  return EventWrite(RegHandle, &stru_18060A5C0, 9u, (PEVENT_DATA_DESCRIPTOR)v12);
}
