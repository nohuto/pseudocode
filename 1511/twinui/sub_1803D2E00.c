/*
 * XREFs of sub_1803D2E00 @ 0x1803D2E00
 * Callers:
 *     sub_1803D2210 @ 0x1803D2210 (sub_1803D2210.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1803D2E00(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4, char a5)
{
  _QWORD v6[6]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+88h] [rbp+28h] BYREF

  v7 = a4;
  v6[2] = &v7;
  v6[0] = a3;
  v6[4] = &a5;
  v6[1] = 16LL;
  v6[3] = 4LL;
  v6[5] = 4LL;
  return EventWrite(RegHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
