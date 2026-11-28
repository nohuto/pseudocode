/*
 * XREFs of sub_1800C8454 @ 0x1800C8454
 * Callers:
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1800C8454(__int64 a1, int a2, int a3, char a4)
{
  __int64 v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  bool BoolUSValueW; // [rsp+38h] [rbp-29h] BYREF
  int v11; // [rsp+3Ch] [rbp-25h] BYREF
  int v12; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-19h] BYREF
  int *v14; // [rsp+68h] [rbp+7h]
  int v15; // [rsp+70h] [rbp+Fh]
  int v16; // [rsp+74h] [rbp+13h]
  char *v17; // [rsp+78h] [rbp+17h]
  int v18; // [rsp+80h] [rbp+1Fh]
  int v19; // [rsp+84h] [rbp+23h]
  int *v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]
  bool *p_BoolUSValueW; // [rsp+98h] [rbp+37h]
  int v24; // [rsp+A0h] [rbp+3Fh]
  int v25; // [rsp+A4h] [rbp+43h]
  char v26; // [rsp+E0h] [rbp+7Fh] BYREF

  v26 = a4;
  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarAppsVisibleInTabletMode",
                   0,
                   0);
  v6 = sub_1800C8560();
  v7 = *(_DWORD **)(v6 + 8);
  if ( *v7 > 5u )
  {
    LODWORD(v6) = sub_18010E4F4(v7, 0x400000000000LL);
    if ( (_BYTE)v6 )
    {
      v16 = 0;
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v14 = &v11;
      v17 = &v26;
      v11 = a2;
      v20 = &v12;
      p_BoolUSValueW = &BoolUSValueW;
      v15 = 4;
      v18 = 1;
      v12 = a3;
      v21 = 4;
      v24 = 1;
      LODWORD(v6) = sub_1800AEDB0(v8, byte_180654D3E, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
  return v6;
}
