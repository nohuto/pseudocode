/*
 * XREFs of sub_18025138C @ 0x18025138C
 * Callers:
 *     sub_180250AB0 @ 0x180250AB0 (sub_180250AB0.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 */

__int64 __fastcall sub_18025138C(__int64 a1, LPOLESTR *a2)
{
  LSTATUS v3; // eax
  int v4; // ebx
  LPOLESTR v5; // rdi
  int v6; // eax
  RPC_STATUS v7; // eax
  LPOLESTR lpsz; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h]
  __int64 v11; // [rsp+48h] [rbp-C0h]
  UUID Uuid; // [rsp+50h] [rbp-B8h] BYREF
  _WORD v13[264]; // [rsp+68h] [rbp-A0h] BYREF

  *a2 = 0LL;
  v3 = sub_18004A51C(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"SQMUserId",
         2u,
         v13,
         0x104u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    lpsz = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    if ( v13[0] == 123 )
    {
      v6 = sub_1800C58B0((__int64)&lpsz, (__int64)v13, 0xFFFFFFFFFFFFFFFFuLL);
      v5 = lpsz;
    }
    else
    {
      v4 = sub_1800C5F00((wchar_t **)&lpsz, L"{%s}", v13);
      if ( v4 < 0 )
        goto LABEL_16;
      v5 = lpsz;
      v6 = sub_180571F54(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             lpsz);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      *a2 = v5;
LABEL_15:
      lpsz = 0LL;
      v10 = 0LL;
      v11 = 0LL;
    }
LABEL_16:
    sub_1800C57DC((__int64)&lpsz);
    return (unsigned int)v4;
  }
  if ( v3 == -2147024894 )
  {
    v7 = UuidCreate(&Uuid);
    v4 = v7;
    if ( v7 > 0 )
      v4 = (unsigned __int16)v7 | 0x80070000;
    if ( v4 >= 0 )
    {
      lpsz = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      sub_1800C57DC((__int64)&lpsz);
      v10 = -1LL;
      v11 = -1LL;
      v4 = StringFromCLSID(&Uuid, &lpsz);
      if ( v4 < 0 )
        goto LABEL_16;
      v4 = sub_180571F54(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
             L"SQMUserId",
             lpsz);
      if ( v4 < 0 )
        goto LABEL_16;
      *a2 = lpsz;
      goto LABEL_15;
    }
  }
  return (unsigned int)v4;
}
