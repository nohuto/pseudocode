/*
 * XREFs of sub_18022DA04 @ 0x18022DA04
 * Callers:
 *     sub_1800C48AC @ 0x1800C48AC (sub_1800C48AC.c)
 * Callees:
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18022CF48 @ 0x18022CF48 (sub_18022CF48.c)
 */

int __fastcall sub_18022DA04(int a1, int a2, int a3)
{
  int v4; // [rsp+38h] [rbp-C8h]
  __int64 v5; // [rsp+38h] [rbp-C8h]
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  int v10[2]; // [rsp+860h] [rbp+760h] BYREF
  int v11[2]; // [rsp+868h] [rbp+768h] BYREF

  v6 = a1;
  v7 = a2;
  v8[0] = a3;
  sub_1800C62DC((__int64)OutputString, (char)"IsGameManager_KGLUpdated");
  v4 = v6;
  sub_1800C6500(
    *(wchar_t **)v10,
    *(unsigned __int64 *)v11,
    (wchar_t **)v10,
    (unsigned __int64 *)v11,
    0,
    (wchar_t *)L"%S=%u ",
    "index",
    v4);
  LODWORD(v5) = v7;
  sub_1800C6500(
    *(wchar_t **)v10,
    *(unsigned __int64 *)v11,
    (wchar_t **)v10,
    (unsigned __int64 *)v11,
    0,
    (wchar_t *)L"%S=%d ",
    "ret",
    v5);
  sub_1800C63F0(OutputString);
  return sub_18022CF48((__int64)&v6, (__int64)&v7, (__int64)v8);
}
