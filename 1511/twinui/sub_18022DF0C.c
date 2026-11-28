/*
 * XREFs of sub_18022DF0C @ 0x18022DF0C
 * Callers:
 *     sub_18022EE10 @ 0x18022EE10 (sub_18022EE10.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C62DC @ 0x1800C62DC (sub_1800C62DC.c)
 *     sub_1800C63F0 @ 0x1800C63F0 (sub_1800C63F0.c)
 *     sub_1800C6500 @ 0x1800C6500 (sub_1800C6500.c)
 *     sub_18012DCC4 @ 0x18012DCC4 (sub_18012DCC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18022DF0C(int a1)
{
  _QWORD *v1; // rax
  _DWORD *v2; // rcx
  char Args[4]; // [rsp+30h] [rbp-D0h]
  char v5[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  int v7[2]; // [rsp+850h] [rbp+750h] BYREF
  int v8[2]; // [rsp+858h] [rbp+758h] BYREF
  _BYTE v9[32]; // [rsp+860h] [rbp+760h] BYREF
  char *v10; // [rsp+880h] [rbp+780h]
  int v11; // [rsp+888h] [rbp+788h]
  int v12; // [rsp+88Ch] [rbp+78Ch]

  *(_DWORD *)v5 = a1;
  sub_1800C62DC((__int64)OutputString, (char)"IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError");
  *(_DWORD *)Args = *(_DWORD *)v5;
  sub_1800C6500(
    *(wchar_t **)v7,
    *(unsigned __int64 *)v8,
    (wchar_t **)v7,
    (unsigned __int64 *)v8,
    0,
    (wchar_t *)L"hr=0x%08X ",
    *(_DWORD *)Args);
  sub_1800C63F0(OutputString);
  v1 = sub_18012DCC4();
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
  {
    v12 = 0;
    v10 = v5;
    v11 = 4;
    LODWORD(v1) = sub_1800AEDB0((__int64)v2, byte_180642007, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return (int)v1;
}
