/*
 * XREFs of sub_1805BCEBC @ 0x1805BCEBC
 * Callers:
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1805BCEBC(__int64 a1, __int64 a2, int a3, int a4, char a5, char a6, char a7, char a8)
{
  _QWORD v9[12]; // [rsp+20h] [rbp-39h] BYREF
  int v10; // [rsp+B0h] [rbp+57h] BYREF
  int v11; // [rsp+B8h] [rbp+5Fh] BYREF

  v11 = a4;
  v10 = a3;
  v9[0] = &v10;
  v9[1] = 4LL;
  v9[2] = &v11;
  v9[3] = 4LL;
  v9[4] = &a5;
  v9[5] = 4LL;
  v9[6] = &a6;
  v9[8] = &a7;
  v9[10] = &a8;
  v9[7] = 4LL;
  v9[9] = 4LL;
  v9[11] = 4LL;
  return EtwEventWrite(RegHandle, &stru_18065AB20, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}
