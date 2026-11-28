/*
 * XREFs of sub_18022AE28 @ 0x18022AE28
 * Callers:
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 * Callees:
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18022A4E4 @ 0x18022A4E4 (sub_18022A4E4.c)
 */

int __fastcall sub_18022AE28(int a1, const WCHAR *a2, __int64 a3, char a4, const WCHAR a5)
{
  int v7; // [rsp+38h] [rbp-C8h]
  __int64 v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  WCHAR v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v13; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  int v15[2]; // [rsp+860h] [rbp+760h] BYREF
  int v16[2]; // [rsp+868h] [rbp+768h] BYREF

  v11 = a1;
  v13 = a2;
  v12 = a3;
  LOBYTE(v10) = a4;
  sub_1800C62DC((__int64)OutputString, (char)"BroadcastDVRComponent_SendShellNotificationToDVR");
  v7 = v11;
  sub_1800C6500(
    *(wchar_t **)v15,
    *(unsigned __int64 *)v16,
    (wchar_t **)v15,
    (unsigned __int64 *)v16,
    0,
    (wchar_t *)L"%S=%u ",
    "notificationType",
    v7);
  sub_1800C6500(
    *(wchar_t **)v15,
    *(unsigned __int64 *)v16,
    (wchar_t **)v15,
    (unsigned __int64 *)v16,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "pwszNotificationType",
    a2);
  sub_1800C6500(
    *(wchar_t **)v15,
    *(unsigned __int64 *)v16,
    (wchar_t **)v15,
    (unsigned __int64 *)v16,
    0,
    (wchar_t *)L"%S=0x%I64x ",
    "hWnd",
    v12);
  LODWORD(v8) = (unsigned __int8)v10;
  sub_1800C6500(
    *(wchar_t **)v15,
    *(unsigned __int64 *)v16,
    (wchar_t **)v15,
    (unsigned __int64 *)v16,
    0,
    (wchar_t *)L"%S=%d ",
    "fLaunchOverlay",
    v8);
  LODWORD(v9) = (unsigned __int8)a5;
  sub_1800C6500(
    *(wchar_t **)v15,
    *(unsigned __int64 *)v16,
    (wchar_t **)v15,
    (unsigned __int64 *)v16,
    0,
    (wchar_t *)L"%S=%d ",
    "fSendNotificationToDVR",
    v9);
  sub_1800C63F0(OutputString);
  return sub_18022A4E4((__int64)&v11, &v13, (const WCHAR *)&v12, &v10, &a5);
}
