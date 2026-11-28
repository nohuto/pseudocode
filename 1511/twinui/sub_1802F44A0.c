/*
 * XREFs of sub_1802F44A0 @ 0x1802F44A0
 * Callers:
 *     sub_1802F4150 @ 0x1802F4150 (sub_1802F4150.c)
 *     sub_180306CF8 @ 0x180306CF8 (sub_180306CF8.c)
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 *     sub_180369BF0 @ 0x180369BF0 (sub_180369BF0.c)
 *     sub_18038D1C0 @ 0x18038D1C0 (sub_18038D1C0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802F44A0(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4, char a5)
{
  _QWORD v6[6]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+80h] [rbp+20h] BYREF
  int v8; // [rsp+88h] [rbp+28h] BYREF

  v8 = a4;
  v7 = a3;
  v6[0] = &v7;
  v6[1] = 4LL;
  v6[2] = &v8;
  v6[3] = 4LL;
  v6[4] = &a5;
  v6[5] = 4LL;
  return EtwEventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
