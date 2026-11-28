/*
 * XREFs of sub_180536E4C @ 0x180536E4C
 * Callers:
 *     sub_180536230 @ 0x180536230 (sub_180536230.c)
 *     sub_18053652C @ 0x18053652C (sub_18053652C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180536E4C(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, char a5, char a6, char a7)
{
  _QWORD v8[10]; // [rsp+20h] [rbp-60h] BYREF
  int v9; // [rsp+A0h] [rbp+20h] BYREF
  int v10; // [rsp+A8h] [rbp+28h] BYREF

  v10 = a4;
  v9 = a3;
  v8[0] = &v9;
  v8[1] = 4LL;
  v8[2] = &v10;
  v8[3] = 4LL;
  v8[4] = &a5;
  v8[6] = &a6;
  v8[8] = &a7;
  v8[5] = 4LL;
  v8[7] = 4LL;
  v8[9] = 4LL;
  return EventWrite(RegHandle, a2, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
