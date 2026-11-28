/*
 * XREFs of sub_18012D504 @ 0x18012D504
 * Callers:
 *     sub_1800F0A40 @ 0x1800F0A40 (sub_1800F0A40.c)
 * Callees:
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_18012D82C @ 0x18012D82C (sub_18012D82C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18012D504(char a1, char a2, char a3, char a4)
{
  int v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  __int64 v7; // [rsp+38h] [rbp-C8h]
  __int64 v8; // [rsp+38h] [rbp-C8h]
  _BYTE v9[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[8]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  int v14[2]; // [rsp+860h] [rbp+760h] BYREF
  int v15[2]; // [rsp+868h] [rbp+768h] BYREF

  v11[0] = a1;
  v9[0] = a2;
  v12[0] = a3;
  v10[0] = a4;
  sub_1800C62DC((__int64)OutputString, (char)"BroadcastDVRComponent_RegistryChangeNotification_OnEntry");
  v5 = v11[0];
  sub_1800C6500(
    *(wchar_t **)v14,
    *(unsigned __int64 *)v15,
    (wchar_t **)v14,
    (unsigned __int64 *)v15,
    0,
    (wchar_t *)L"%S=%d ",
    "fGameDVRRegKeyEnabled",
    v5);
  LODWORD(v6) = v9[0];
  sub_1800C6500(
    *(wchar_t **)v14,
    *(unsigned __int64 *)v15,
    (wchar_t **)v14,
    (unsigned __int64 *)v15,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureEnabled",
    v6);
  LODWORD(v7) = v12[0];
  sub_1800C6500(
    *(wchar_t **)v14,
    *(unsigned __int64 *)v15,
    (wchar_t **)v14,
    (unsigned __int64 *)v15,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureEnabledOnBattery",
    v7);
  LODWORD(v8) = v10[0];
  sub_1800C6500(
    *(wchar_t **)v14,
    *(unsigned __int64 *)v15,
    (wchar_t **)v14,
    (unsigned __int64 *)v15,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureEnabledOnWirelessDesktop",
    v8);
  sub_1800C63F0(OutputString);
  return sub_18012D82C(v11, v9, v12, v10);
}
