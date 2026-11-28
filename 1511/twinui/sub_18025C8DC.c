/*
 * XREFs of sub_18025C8DC @ 0x18025C8DC
 * Callers:
 *     sub_18023F390 @ 0x18023F390 (sub_18023F390.c)
 *     sub_18023F410 @ 0x18023F410 (sub_18023F410.c)
 *     sub_18023FC70 @ 0x18023FC70 (sub_18023FC70.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18025C8DC(__int64 a1, const WCHAR *a2, const WCHAR *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v7; // r14
  __int64 v8; // r15
  int v9; // edi
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  _WORD v18[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v12 = 0LL;
  v7 = 0LL;
  v13 = 0LL;
  v8 = 0LL;
  v14 = 0LL;
  v9 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( a2
    && sub_18004A51C(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         a2,
         2u,
         v18,
         0x104u) >= 0 )
  {
    v9 = sub_1800C58B0((__int64)&v12, (__int64)v18, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 < 0 )
      goto LABEL_17;
    v7 = v12;
  }
  if ( a3
    && sub_18004A51C(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         a3,
         2u,
         v18,
         0x104u) >= 0 )
  {
    v10 = sub_1800C58B0((__int64)&v15, (__int64)v18, 0xFFFFFFFFFFFFFFFFuLL);
    v8 = v15;
    v9 = v10;
  }
  if ( v9 >= 0 )
  {
    if ( a4 )
    {
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a4 = v7;
    }
    if ( a5 )
    {
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      *a5 = v8;
    }
  }
LABEL_17:
  sub_1800C57DC((__int64)&v15);
  sub_1800C57DC((__int64)&v12);
  return (unsigned int)v9;
}
