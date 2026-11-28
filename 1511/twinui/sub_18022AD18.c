/*
 * XREFs of sub_18022AD18 @ 0x18022AD18
 * Callers:
 *     sub_18022B9CC @ 0x18022B9CC (sub_18022B9CC.c)
 * Callees:
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18022A448 @ 0x18022A448 (sub_18022A448.c)
 */

int __fastcall sub_18022AD18(int a1, const WCHAR *a2)
{
  int v4; // [rsp+38h] [rbp-C8h]
  int v5; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v6; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  int v8[2]; // [rsp+850h] [rbp+750h] BYREF
  int v9[2]; // [rsp+858h] [rbp+758h] BYREF

  v5 = a1;
  v6 = a2;
  sub_1800C62DC((__int64)OutputString, (char)"BroadcastDVRComponent_OnMessageTask");
  v4 = v5;
  sub_1800C6500(
    *(wchar_t **)v8,
    *(unsigned __int64 *)v9,
    (wchar_t **)v8,
    (unsigned __int64 *)v9,
    0,
    (wchar_t *)L"%S=%u ",
    "ihkid",
    v4);
  sub_1800C6500(
    *(wchar_t **)v8,
    *(unsigned __int64 *)v9,
    (wchar_t **)v8,
    (unsigned __int64 *)v9,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "HotKeyString",
    a2);
  sub_1800C63F0(OutputString);
  return sub_18022A448((__int64)&v5, &v6);
}
