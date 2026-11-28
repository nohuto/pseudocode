/*
 * XREFs of sub_180250D58 @ 0x180250D58
 * Callers:
 *     sub_1802509F8 @ 0x1802509F8 (sub_1802509F8.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180247820 @ 0x180247820 (sub_180247820.c)
 *     sub_1802494BC @ 0x1802494BC (sub_1802494BC.c)
 *     sub_180251B0C @ 0x180251B0C (sub_180251B0C.c)
 *     sub_180251D60 @ 0x180251D60 (sub_180251D60.c)
 *     sub_180251EEC @ 0x180251EEC (sub_180251EEC.c)
 */

__int64 __fastcall sub_180250D58(unsigned int *a1)
{
  signed __int32 v2; // edi
  __int64 v3; // r9
  wchar_t *v4; // r9
  wchar_t *v5; // rdx
  const WCHAR *v6; // r15
  signed __int32 v7; // eax
  char v8; // r12
  INTERNET_PORT v9; // r14
  void *v10; // rsi
  LPCWSTR v11; // r13
  HINTERNET v12; // r14
  void *v13; // rcx
  __int64 v14; // rsi
  void *v15; // rcx
  void *v16; // rcx
  LPCWSTR lpszAgent; // [rsp+40h] [rbp-69h] BYREF
  __int64 v19; // [rsp+48h] [rbp-61h]
  __int64 v20; // [rsp+50h] [rbp-59h]
  LPCWSTR pwzURI; // [rsp+58h] [rbp-51h] BYREF
  __int64 v22; // [rsp+60h] [rbp-49h]
  __int64 v23; // [rsp+68h] [rbp-41h]
  LPCWSTR lpszServerName; // [rsp+70h] [rbp-39h] BYREF
  __int64 v25; // [rsp+78h] [rbp-31h]
  __int64 v26; // [rsp+80h] [rbp-29h]
  __int64 v27; // [rsp+88h] [rbp-21h] BYREF
  __int64 v28; // [rsp+90h] [rbp-19h]
  __int64 v29; // [rsp+98h] [rbp-11h]
  _QWORD v30[12]; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v31; // [rsp+110h] [rbp+67h]
  int Buffer; // [rsp+118h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v33; // [rsp+120h] [rbp+77h] BYREF
  RTL_SRWLOCK *v34; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = 0;
  sub_1800D466C((RTL_SRWLOCK *)a1 + 2, &v34);
  if ( !*((_BYTE *)a1 + 24) )
  {
    v3 = 25LL * *a1;
    memset(v30, 0, 24);
    pwzURI = 0LL;
    v4 = off_18075B210[v3 + 4];
    v22 = 0LL;
    v23 = 0LL;
    if ( (int)sub_1802494BC(
                (__int64)v30,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (__int64)v4) < 0 )
      v5 = off_18075B210[25 * *a1];
    else
      v5 = (wchar_t *)v30[0];
    v2 = sub_1800C58B0((__int64)&pwzURI, (__int64)v5, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v2 < 0 )
      goto LABEL_37;
    lpszAgent = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    sub_1800C57DC((__int64)&lpszAgent);
    v6 = pwzURI;
    v19 = -1LL;
    v20 = -1LL;
    if ( (int)sub_180251B0C(a1, pwzURI, &lpszAgent) >= 0 )
    {
      sub_1800C57DC((__int64)&pwzURI);
      v22 = -1LL;
      v23 = -1LL;
      v7 = sub_1800C5F30((__int64 *)&lpszAgent, &pwzURI);
      v6 = pwzURI;
      v2 = v7;
    }
    sub_1800C57DC((__int64)&lpszAgent);
    if ( v2 < 0 )
      goto LABEL_37;
    lpszServerName = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    sub_1800C57DC((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    sub_1800C57DC((__int64)&lpszServerName);
    v25 = -1LL;
    v26 = -1LL;
    v2 = sub_180251D60(v6);
    v8 = 1;
    if ( v2 >= 0 )
    {
      v9 = 443;
      if ( v31 != 11 )
        v9 = 80;
      lpszAgent = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      sub_1800C57DC((__int64)&lpszAgent);
      v19 = -1LL;
      v20 = -1LL;
      v2 = sub_180251EEC(&lpszAgent);
      if ( v2 >= 0 )
      {
        v10 = InternetOpenW(lpszAgent, 0, 0LL, 0LL, 0);
        v2 = v10 ? 0 : sub_1800B1F90();
        if ( v2 >= 0 )
        {
          Buffer = 1;
          if ( (InternetSetOptionW(v10, 0x41u, &Buffer, 4u) || (v2 = sub_1800B1F90(), v2 >= 0))
            && ((v11 = lpszServerName, (v12 = InternetConnectW(v10, lpszServerName, v9, 0LL, 0LL, 3u, 0, 0LL)) != 0LL)
              ? (v2 = 0)
              : (v2 = sub_1800B1F90()),
                v2 >= 0) )
          {
            sub_1800D466C((RTL_SRWLOCK *)a1 + 4, &v33);
            *((_QWORD *)a1 + 5) = v12;
            *((_QWORD *)a1 + 1) = v10;
            v13 = (void *)*((_QWORD *)a1 + 7);
            pwzURI = 0LL;
            v23 = 0LL;
            v22 = 0LL;
            if ( v13 )
              CoTaskMemFree(v13);
            v14 = v27;
            *((_QWORD *)a1 + 7) = v6;
            *((_QWORD *)a1 + 9) = -1LL;
            *((_QWORD *)a1 + 8) = -1LL;
            v15 = (void *)*((_QWORD *)a1 + 10);
            v27 = 0LL;
            v29 = 0LL;
            v28 = 0LL;
            if ( v15 )
              CoTaskMemFree(v15);
            *((_QWORD *)a1 + 10) = v14;
            *((_QWORD *)a1 + 12) = -1LL;
            *((_QWORD *)a1 + 11) = -1LL;
            v16 = (void *)*((_QWORD *)a1 + 13);
            lpszServerName = 0LL;
            v26 = 0LL;
            v25 = 0LL;
            if ( v16 )
              CoTaskMemFree(v16);
            *((_QWORD *)a1 + 13) = v11;
            *((_QWORD *)a1 + 15) = -1LL;
            *((_QWORD *)a1 + 14) = -1LL;
            a1[32] = v31;
            if ( v31 == 11 )
              a1[12] |= 0x800000u;
            if ( (qword_18075F640 & 8) != 0 )
              sub_180247820(
                (__int64)v16,
                &stru_18065AAE0,
                *a1,
                0LL,
                *((const wchar_t **)a1 + 10),
                (const wchar_t *)lpszAgent);
            sub_180133920(&v33);
          }
          else
          {
            InternetCloseHandle(v10);
          }
        }
      }
      sub_1800C57DC((__int64)&lpszAgent);
    }
    sub_1800C57DC((__int64)&v27);
    sub_1800C57DC((__int64)&lpszServerName);
    if ( v2 < 0 )
LABEL_37:
      v8 = 0;
    *((_BYTE *)a1 + 24) = v8;
    sub_1800C57DC((__int64)&pwzURI);
    sub_1800C57DC((__int64)v30);
  }
  sub_180133920(&v34);
  return (unsigned int)v2;
}
