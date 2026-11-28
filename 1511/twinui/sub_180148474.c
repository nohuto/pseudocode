/*
 * XREFs of sub_180148474 @ 0x180148474
 * Callers:
 *     sub_1801483C0 @ 0x1801483C0 (sub_1801483C0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_180148474(unsigned __int8 a1)
{
  _QWORD *v1; // rax
  _DWORD *v2; // rcx
  int v4; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v5; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  int v7[2]; // [rsp+850h] [rbp+750h] BYREF
  int v8[2]; // [rsp+858h] [rbp+758h] BYREF
  _BYTE v9[32]; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int8 *v10; // [rsp+880h] [rbp+780h]
  int v11; // [rsp+888h] [rbp+788h]
  int v12; // [rsp+88Ch] [rbp+78Ch]

  v5 = a1;
  sub_1800C62DC((__int64)OutputString, (char)"BroadcastDVRComponent_IsGameDVREnabled_Changed");
  v4 = v5;
  sub_1800C6500(
    *(wchar_t **)v7,
    *(unsigned __int64 *)v8,
    (wchar_t **)v7,
    (unsigned __int64 *)v8,
    0,
    (wchar_t *)L"%S=%d ",
    "fGameDVREnabled",
    v4);
  sub_1800C63F0(OutputString);
  v1 = sub_18012DCC4();
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    v12 = 0;
    v10 = &v5;
    v11 = 1;
    LODWORD(v1) = sub_1800AEDB0((__int64)v2, byte_180641A5A, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return (int)v1;
}
