/*
 * XREFs of sub_18012DB30 @ 0x18012DB30
 * Callers:
 *     sub_18012D9D0 @ 0x18012D9D0 (sub_18012D9D0.c)
 * Callees:
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_18012DBE0 @ 0x18012DBE0 (sub_18012DBE0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18012DB30(__int64 a1)
{
  __int64 v3; // [rsp+40h] [rbp-838h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-828h] BYREF
  int v5[2]; // [rsp+850h] [rbp-28h] BYREF
  int v6[2]; // [rsp+858h] [rbp-20h] BYREF

  v3 = a1;
  sub_1800C62DC((__int64)OutputString, (char)"IsGameManager_DirChangeCallback");
  sub_1800C6500(
    *(wchar_t **)v5,
    *(unsigned __int64 *)v6,
    (wchar_t **)v5,
    (unsigned __int64 *)v6,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "SubLocation",
    a1,
    v3);
  sub_1800C63F0(OutputString);
  return sub_18012DBE0(&v3);
}
