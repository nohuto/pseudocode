/*
 * XREFs of sub_18012D3A0 @ 0x18012D3A0
 * Callers:
 *     sub_1800F0978 @ 0x1800F0978 (sub_1800F0978.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18012D3A0(unsigned __int8 a1, unsigned __int8 a2)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  int v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v7; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v8; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  int v10[2]; // [rsp+850h] [rbp+750h] BYREF
  int v11[2]; // [rsp+858h] [rbp+758h] BYREF
  _BYTE v12[32]; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int8 *v13; // [rsp+880h] [rbp+780h]
  int v14; // [rsp+888h] [rbp+788h]
  int v15; // [rsp+88Ch] [rbp+78Ch]
  unsigned __int8 *v16; // [rsp+890h] [rbp+790h]
  int v17; // [rsp+898h] [rbp+798h]
  int v18; // [rsp+89Ch] [rbp+79Ch]

  v8 = a1;
  v7 = a2;
  sub_1800C62DC((__int64)OutputString, (char)"BroadcastDVRComponent_RefreshGameListsTask");
  v5 = v8;
  sub_1800C6500(
    *(wchar_t **)v10,
    *(unsigned __int64 *)v11,
    (wchar_t **)v10,
    (unsigned __int64 *)v11,
    0,
    (wchar_t *)L"%S=%d ",
    "fHistoricalCaptureOffToOn",
    v5);
  LODWORD(v6) = v7;
  sub_1800C6500(
    *(wchar_t **)v10,
    *(unsigned __int64 *)v11,
    (wchar_t **)v10,
    (unsigned __int64 *)v11,
    0,
    (wchar_t *)L"%S=%d ",
    "fGameAppInFocus",
    v6);
  sub_1800C63F0(OutputString);
  v2 = sub_18012DCC4();
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    v15 = 0;
    v18 = 0;
    v13 = &v8;
    v16 = &v7;
    v14 = 1;
    v17 = 1;
    LODWORD(v2) = sub_1800AEDB0((__int64)v3, byte_180641CE8, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
  return v2;
}
