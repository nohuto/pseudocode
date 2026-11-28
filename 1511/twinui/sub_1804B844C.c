/*
 * XREFs of sub_1804B844C @ 0x1804B844C
 * Callers:
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804B844C(HWND a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v4; // r8
  WCHAR *v5; // rdx
  int v6; // ebx
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  WCHAR *v13; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[256]; // [rsp+60h] [rbp-A0h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a1 && GetWindowTextW(a1, String, 255) )
  {
    v4 = -1LL;
    v5 = String;
  }
  else
  {
    v6 = -2147467259;
    if ( !sub_1800C6650((HMODULE)&_ImageBase, 0xAC4u, a3, (const WCHAR **)&v13, &v9) )
      goto LABEL_7;
    v4 = (unsigned __int16)v9;
    v5 = v13;
  }
  v6 = sub_1800C58B0((__int64)&v10, (__int64)v5, v4);
LABEL_7:
  if ( v6 >= 0 )
  {
    v7 = v10;
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    *a2 = v7;
  }
  sub_1800C57DC((__int64)&v10);
  return (unsigned int)v6;
}
