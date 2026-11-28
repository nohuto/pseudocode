/*
 * XREFs of sub_18022DB10 @ 0x18022DB10
 * Callers:
 *     sub_18022E4FC @ 0x18022E4FC (sub_18022E4FC.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18022DB10(int a1, const WCHAR *a2)
{
  _DWORD **v3; // rax
  __int64 v4; // r10
  ULONG v5; // r11d
  int Args; // [rsp+30h] [rbp-D0h]
  char v8[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  int v10[2]; // [rsp+850h] [rbp+750h] BYREF
  int v11[2]; // [rsp+858h] [rbp+758h] BYREF
  _BYTE v12[32]; // [rsp+860h] [rbp+760h] BYREF
  char *v13; // [rsp+880h] [rbp+780h]
  int v14; // [rsp+888h] [rbp+788h]
  int v15; // [rsp+88Ch] [rbp+78Ch]
  const WCHAR *v16; // [rsp+890h] [rbp+790h] BYREF

  *(_DWORD *)v8 = a1;
  sub_1800C62DC((__int64)OutputString, (char)"IsGameManager_UpdateGameConfigStoreForStoreApp");
  Args = *(_DWORD *)v8;
  sub_1800C6500(
    *(wchar_t **)v10,
    *(unsigned __int64 *)v11,
    (wchar_t **)v10,
    (unsigned __int64 *)v11,
    0,
    (wchar_t *)L"hr=0x%08X ",
    Args);
  sub_1800C6500(
    *(wchar_t **)v10,
    *(unsigned __int64 *)v11,
    (wchar_t **)v10,
    (unsigned __int64 *)v11,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "AUMID",
    a2);
  sub_1800C63F0(OutputString);
  v3 = (_DWORD **)sub_18012DCC4();
  if ( *v3[1] > 5u )
  {
    v15 = 0;
    v13 = v8;
    v14 = 4;
    sub_1800C7728(&v16, a2);
    LODWORD(v3) = sub_1800AEDB0(v4, byte_180641F66, 0LL, 0LL, v5, (PEVENT_DATA_DESCRIPTOR)v12);
  }
  return (int)v3;
}
