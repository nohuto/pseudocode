/*
 * XREFs of sub_1802AF998 @ 0x1802AF998
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18017038C @ 0x18017038C (sub_18017038C.c)
 *     sub_1802B0444 @ 0x1802B0444 (sub_1802B0444.c)
 *     sub_180539908 @ 0x180539908 (sub_180539908.c)
 *     sub_1805399B8 @ 0x1805399B8 (sub_1805399B8.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 *     sub_1805988FC @ 0x1805988FC (sub_1805988FC.c)
 */

__int64 __fastcall sub_1802AF998(__int64 a1)
{
  HRESULT v2; // ebx
  HRESULT v3; // eax
  int v4; // edx
  int v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int v9; // r9d
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  LPCWSTR psz[3]; // [rsp+50h] [rbp-B0h] BYREF
  char v18; // [rsp+68h] [rbp-98h]
  GUID pguid; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+80h] [rbp-80h] BYREF
  int v21; // [rsp+84h] [rbp-7Ch]
  CHAR *v22; // [rsp+90h] [rbp-70h]
  LPWSTR v23; // [rsp+C8h] [rbp-38h]
  CHAR pszDst[64]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v25; // [rsp+128h] [rbp+28h]
  LPWSTR ppwsz; // [rsp+148h] [rbp+48h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+78h]

  v25 = 0LL;
  sub_18017038C(&v20);
  v2 = sub_1802B0444(a1, &v20, L"Microsoft.WindowsFeedback_cw5n1h2txyewy!App");
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v3 = CoCreateGuid(&pguid);
    v2 = v3;
    if ( v3 < 0 )
    {
      v4 = 969;
LABEL_6:
      sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v3);
LABEL_23:
      sub_1800C57DC((__int64)&v11);
      goto LABEL_24;
    }
    sub_1800C57DC((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v3 = sub_1805399B8(&pguid, &v11);
    v2 = v3;
    if ( v3 < 0 )
    {
      v4 = 970;
      goto LABEL_6;
    }
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    sub_1800C57DC((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v5 = sub_180539908(v11, &v14);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = 974;
LABEL_11:
      sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v5);
LABEL_22:
      sub_1800C57DC((__int64)&v14);
      goto LABEL_23;
    }
    v5 = sub_1805988FC(0LL, v14);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = 975;
      goto LABEL_11;
    }
    memset(psz, 0, sizeof(psz));
    v18 = 0;
    v7 = sub_1800C5F00((wchar_t **)psz, L"CONTEXTUIF:?FolderName=%s", v11);
    v2 = v7;
    if ( v7 >= 0 )
    {
      SHUnicodeToAnsi(L"open", pszDst, 64);
      v21 |= 0x4000u;
      v22 = pszDst;
      v2 = SHStrDupW(psz[0], &ppwsz);
      v23 = ppwsz;
      if ( v2 < 0 )
      {
        v9 = v2;
        v8 = 984;
LABEL_19:
        sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v9);
LABEL_21:
        sub_1800C57DC((__int64)psz);
        goto LABEL_22;
      }
      v7 = sub_180560074(&v20);
      v2 = v7;
      if ( v7 >= 0 )
      {
        v2 = 0;
        goto LABEL_21;
      }
      v8 = 986;
    }
    else
    {
      v8 = 981;
    }
    v9 = v7;
    goto LABEL_19;
  }
LABEL_24:
  sub_18055FFDC(&v20);
  return (unsigned int)v2;
}
