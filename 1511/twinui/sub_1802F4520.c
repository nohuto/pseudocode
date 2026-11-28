/*
 * XREFs of sub_1802F4520 @ 0x1802F4520
 * Callers:
 *     sub_1802F42E0 @ 0x1802F42E0 (sub_1802F42E0.c)
 *     sub_1802F4380 @ 0x1802F4380 (sub_1802F4380.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802F4520(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, char a5, char a6)
{
  _QWORD v7[8]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+90h] [rbp+20h] BYREF
  int v9; // [rsp+98h] [rbp+28h] BYREF

  v9 = a4;
  v8 = a3;
  v7[0] = &v8;
  v7[1] = 4LL;
  v7[2] = &v9;
  v7[3] = 4LL;
  v7[4] = &a5;
  v7[6] = &a6;
  v7[5] = 4LL;
  v7[7] = 4LL;
  return EtwEventWrite(RegHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
