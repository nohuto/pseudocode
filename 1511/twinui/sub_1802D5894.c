/*
 * XREFs of sub_1802D5894 @ 0x1802D5894
 * Callers:
 *     sub_1802D9970 @ 0x1802D9970 (sub_1802D9970.c)
 *     sub_180373324 @ 0x180373324 (sub_180373324.c)
 *     sub_180434910 @ 0x180434910 (sub_180434910.c)
 *     sub_18046B590 @ 0x18046B590 (sub_18046B590.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802D5894(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 4;
  return EventWrite(RegHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
