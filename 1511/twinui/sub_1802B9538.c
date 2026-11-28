/*
 * XREFs of sub_1802B9538 @ 0x1802B9538
 * Callers:
 *     sub_1801469A0 @ 0x1801469A0 (sub_1801469A0.c)
 *     sub_1801471C8 @ 0x1801471C8 (sub_1801471C8.c)
 *     sub_1802B9330 @ 0x1802B9330 (sub_1802B9330.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802B9538(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  _QWORD v8[10]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+A0h] [rbp+20h] BYREF
  int v10; // [rsp+A8h] [rbp+28h] BYREF

  v10 = a4;
  v9 = a3;
  v8[0] = &v9;
  v8[1] = 8LL;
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
