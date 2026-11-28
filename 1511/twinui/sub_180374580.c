/*
 * XREFs of sub_180374580 @ 0x180374580
 * Callers:
 *     sub_18036DE40 @ 0x18036DE40 (sub_18036DE40.c)
 *     sub_18036DF30 @ 0x18036DF30 (sub_18036DF30.c)
 *     sub_180371FD4 @ 0x180371FD4 (sub_180371FD4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180374580(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, char a5, char a6)
{
  _QWORD v7[8]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+90h] [rbp+20h] BYREF
  int v9; // [rsp+98h] [rbp+28h] BYREF

  v9 = a4;
  v8 = a3;
  v7[0] = &v8;
  v7[5] = 8LL;
  v7[1] = 4LL;
  v7[2] = &v9;
  v7[4] = &a5;
  v7[6] = &a6;
  v7[3] = 4LL;
  v7[7] = 8LL;
  return EventWrite(RegHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
