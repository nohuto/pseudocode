/*
 * XREFs of sub_18022DC64 @ 0x18022DC64
 * Callers:
 *     sub_18022E6CC @ 0x18022E6CC (sub_18022E6CC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18022DC64(int a1, const WCHAR *a2, int a3)
{
  _DWORD **v4; // rax
  int v5; // r11d
  __int64 v6; // r10
  int Args; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  char v11[4]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  int v13[2]; // [rsp+850h] [rbp+750h] BYREF
  int v14[2]; // [rsp+858h] [rbp+758h] BYREF
  _BYTE v15[32]; // [rsp+860h] [rbp+760h] BYREF
  char *v16; // [rsp+880h] [rbp+780h]
  int v17; // [rsp+888h] [rbp+788h]
  int v18; // [rsp+88Ch] [rbp+78Ch]
  const WCHAR *v19[3]; // [rsp+890h] [rbp+790h] BYREF
  int v20; // [rsp+8A8h] [rbp+7A8h]
  int v21; // [rsp+8ACh] [rbp+7ACh]

  *(_DWORD *)v11 = a1;
  v10 = a3;
  sub_1800C62DC((__int64)OutputString, (char)"IsGameManager_UpdateGameConfigStoreFromKGL");
  Args = *(_DWORD *)v11;
  sub_1800C6500(
    *(wchar_t **)v13,
    *(unsigned __int64 *)v14,
    (wchar_t **)v13,
    (unsigned __int64 *)v14,
    0,
    (wchar_t *)L"hr=0x%08X ",
    Args);
  sub_1800C6500(
    *(wchar_t **)v13,
    *(unsigned __int64 *)v14,
    (wchar_t **)v13,
    (unsigned __int64 *)v14,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "Identifier",
    a2);
  LODWORD(v9) = v10;
  sub_1800C6500(
    *(wchar_t **)v13,
    *(unsigned __int64 *)v14,
    (wchar_t **)v13,
    (unsigned __int64 *)v14,
    0,
    (wchar_t *)L"%S=%u ",
    "Revision",
    v9);
  sub_1800C63F0(OutputString);
  v4 = (_DWORD **)sub_18012DCC4();
  if ( *v4[1] > 5u )
  {
    v18 = 0;
    v16 = v11;
    v17 = 4;
    sub_1800C7728(v19, a2);
    v21 = 0;
    v19[2] = (const WCHAR *)&v10;
    v20 = v5;
    LODWORD(v4) = sub_1800AEDB0(v6, byte_1806420A6, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v15);
  }
  return (int)v4;
}
