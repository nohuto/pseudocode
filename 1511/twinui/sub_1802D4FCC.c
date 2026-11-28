/*
 * XREFs of sub_1802D4FCC @ 0x1802D4FCC
 * Callers:
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 *     sub_18033B0E4 @ 0x18033B0E4 (sub_18033B0E4.c)
 *     sub_180371B1C @ 0x180371B1C (sub_180371B1C.c)
 *     sub_18037303C @ 0x18037303C (sub_18037303C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802D4FCC(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4)
{
  int *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  int *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return EventWrite(RegHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
