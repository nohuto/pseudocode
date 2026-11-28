/*
 * XREFs of sub_18022D918 @ 0x18022D918
 * Callers:
 *     sub_18022D644 @ 0x18022D644 (sub_18022D644.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18022D918(const WCHAR *a1)
{
  _DWORD **v2; // rax
  __int64 v3; // r10
  WCHAR OutputString[1024]; // [rsp+40h] [rbp-858h] BYREF
  int v6[2]; // [rsp+840h] [rbp-58h] BYREF
  int v7[2]; // [rsp+848h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+850h] [rbp-48h] BYREF
  const WCHAR *v9; // [rsp+870h] [rbp-28h] BYREF

  sub_1800C62DC((__int64)OutputString, (char)"IsGameManager_GameDVR_Disabled");
  sub_1800C6500(
    *(wchar_t **)v6,
    *(unsigned __int64 *)v7,
    (wchar_t **)v6,
    (unsigned __int64 *)v7,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "reason",
    a1);
  sub_1800C63F0(OutputString);
  v2 = (_DWORD **)sub_18012DCC4();
  if ( *v2[1] > 5u )
  {
    sub_1800C7728(&v9, a1);
    LODWORD(v2) = sub_1800AEDB0(v3, byte_180642101, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
  return (int)v2;
}
