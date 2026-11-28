/*
 * XREFs of sub_18025155C @ 0x18025155C
 * Callers:
 *     sub_18023BDB4 @ 0x18023BDB4 (sub_18023BDB4.c)
 *     sub_18023C324 @ 0x18023C324 (sub_18023C324.c)
 *     sub_18023C704 @ 0x18023C704 (sub_18023C704.c)
 *     sub_18023CDD8 @ 0x18023CDD8 (sub_18023CDD8.c)
 *     sub_18023D108 @ 0x18023D108 (sub_18023D108.c)
 *     sub_18023D54C @ 0x18023D54C (sub_18023D54C.c)
 *     sub_18023DC14 @ 0x18023DC14 (sub_18023DC14.c)
 *     sub_180248908 @ 0x180248908 (sub_180248908.c)
 *     sub_18024D49C @ 0x18024D49C (sub_18024D49C.c)
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 *     sub_18025BF88 @ 0x18025BF88 (sub_18025BF88.c)
 *     sub_18025C010 @ 0x18025C010 (sub_18025C010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18024741C @ 0x18024741C (sub_18024741C.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_1802509F8 @ 0x1802509F8 (sub_1802509F8.c)
 *     sub_180250A5C @ 0x180250A5C (sub_180250A5C.c)
 *     sub_180250B50 @ 0x180250B50 (sub_180250B50.c)
 *     sub_180250C8C @ 0x180250C8C (sub_180250C8C.c)
 *     sub_180250D58 @ 0x180250D58 (sub_180250D58.c)
 *     sub_180251104 @ 0x180251104 (sub_180251104.c)
 *     sub_180251188 @ 0x180251188 (sub_180251188.c)
 *     sub_180251A04 @ 0x180251A04 (sub_180251A04.c)
 */

__int64 __fastcall sub_18025155C(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4,
        const wchar_t *a5,
        char a6,
        __int64 a7,
        RTL_SRWLOCK *dwBufferLength)
{
  RTL_SRWLOCK *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rdi
  __int64 v12; // rax
  wchar_t *v13; // rbx
  DWORD dwFlags; // r13d
  wchar_t **v15; // rsi
  int v16; // r14d
  __int64 v17; // rsi
  const wchar_t *v18; // r12
  void *v19; // rbx
  RTL_SRWLOCK *v20; // r13
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  void *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  void *v28; // rcx
  __int64 v29; // r15
  int v30; // eax
  LPVOID lpOptional; // [rsp+48h] [rbp-51h] BYREF
  __int64 v33; // [rsp+50h] [rbp-49h] BYREF
  __int64 v34; // [rsp+58h] [rbp-41h]
  wchar_t **v35; // [rsp+60h] [rbp-39h]
  LPCWSTR lpszObjectName; // [rsp+68h] [rbp-31h] BYREF
  __int64 v37; // [rsp+70h] [rbp-29h]
  __int64 v38; // [rsp+78h] [rbp-21h]
  _WORD *v39; // [rsp+80h] [rbp-19h] BYREF
  __int64 v40; // [rsp+88h] [rbp-11h]
  __int64 v41; // [rsp+90h] [rbp-9h]
  int Buffer; // [rsp+F0h] [rbp+57h] BYREF
  LPCWSTR lpszVerb; // [rsp+F8h] [rbp+5Fh]
  __int64 v45; // [rsp+100h] [rbp+67h]

  v45 = a4;
  lpszVerb = a3;
  v8 = dwBufferLength;
  v9 = a2;
  v10 = a4;
  if ( dwBufferLength )
    dwBufferLength->Ptr = 0LL;
  lpszObjectName = 0LL;
  v37 = 0LL;
  v11 = 0LL;
  v38 = 0LL;
  v33 = 0LL;
  sub_1800C57DC((__int64)&lpszObjectName);
  lpszObjectName = 0LL;
  v37 = -1LL;
  v38 = -1LL;
  v12 = 25 * v9;
  v13 = 0LL;
  dwFlags = 0;
  v15 = &off_18075B210[v12 + 5];
  v34 = v12 * 8;
  v35 = v15;
  v16 = sub_180250D58((unsigned int *)v15);
  if ( v16 >= 0 )
  {
    sub_1800D4648((RTL_SRWLOCK *)v15 + 4, &dwBufferLength);
    v16 = sub_1800C5F30((__int64 *)v15 + 10, &lpszObjectName);
    if ( v16 >= 0 )
    {
      v13 = v15[5];
      dwFlags = *((_DWORD *)v15 + 12);
    }
    sub_180141DD8(&dwBufferLength);
  }
  if ( v16 < 0 )
  {
    v20 = a1;
    goto LABEL_48;
  }
  if ( v10 )
    v16 = sub_1802507F0((__int64 *)&lpszObjectName, v10);
  lpOptional = 0LL;
  LODWORD(v17) = 0;
  if ( v16 < 0 )
  {
    v20 = a1;
    goto LABEL_45;
  }
  v18 = a5;
  if ( a5 )
  {
    v16 = SHCORE_152(65001LL, a5, &lpOptional);
    if ( v16 < 0 )
    {
      v10 = v45;
      v20 = a1;
      goto LABEL_45;
    }
    v17 = -1LL;
    do
      ++v17;
    while ( *((_BYTE *)lpOptional + v17) );
  }
  v19 = HttpOpenRequestW(
          v13,
          lpszVerb,
          lpszObjectName,
          0LL,
          0LL,
          (LPCWSTR *)((char *)&off_18075B210[2] + v34),
          dwFlags,
          0LL);
  if ( v19 )
    v16 = 0;
  else
    v16 = sub_1800B1F90();
  v20 = a1;
  if ( v16 < 0 )
  {
    v10 = v45;
    goto LABEL_45;
  }
  v16 = sub_180250C8C((__int64)a1, v19);
  if ( v16 >= 0 )
  {
    v21 = *(const WCHAR **)((char *)&off_18075B210[1] + v34);
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    if ( HttpSendRequestW(v19, v21, v22, lpOptional, v17) || (v16 = sub_1800B1F90(), v16 >= 0) )
    {
      Buffer = 200;
      LODWORD(dwBufferLength) = 4;
      if ( HttpQueryInfoW(v19, 0x20000013u, &Buffer, (LPDWORD)&dwBufferLength, 0LL) )
      {
        v16 = 0;
      }
      else
      {
        v16 = sub_1800B1F90();
        if ( v16 < 0 )
          goto LABEL_41;
      }
      if ( (qword_18075F640 & 8) != 0 )
        sub_18024741C(
          (__int64)off_18075B210,
          &stru_18065B710,
          Buffer,
          *(wchar_t **)((char *)&off_18075B210[1] + v34),
          v18);
      v24 = Buffer;
      if ( Buffer == 200 )
      {
        if ( v8 )
        {
          v16 = sub_180251A04(v23, v19, v8);
          if ( v16 >= 0 )
          {
            v39 = 0LL;
            v40 = 0LL;
            v41 = 0LL;
            sub_1800C57DC((__int64)&v39);
            v40 = -1LL;
            v41 = -1LL;
            if ( (int)sub_180251188(v25, v19, v26, (LPVOID *)&v39) >= 0 && v39 && *v39 )
              sub_180250B50(a1, (__int64)v39);
            sub_1800C57DC((__int64)&v39);
          }
        }
        goto LABEL_41;
      }
      if ( Buffer != 204 )
        goto LABEL_40;
      if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) != 2 )
      {
        v24 = Buffer;
LABEL_40:
        v16 = v24 | 0x80190000;
        sub_1800CE624(&v33);
        sub_180251A04(v27, v19, &v33);
        v11 = v33;
      }
    }
  }
LABEL_41:
  InternetCloseHandle(v19);
  v10 = v45;
LABEL_45:
  v28 = lpOptional;
  lpOptional = 0LL;
  CoTaskMemFree(v28);
  if ( v16 >= 0 )
    goto LABEL_60;
  v15 = v35;
LABEL_48:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658C80, v16);
  sub_180250A5C(v20);
  dwBufferLength = 0LL;
  if ( (a6 & 1) == 0 )
  {
    sub_180008184((__int64 *)&dwBufferLength);
    if ( (int)sub_180251104((__int64)v20, &dwBufferLength) >= 0 )
    {
      v29 = a7;
      if ( a7 )
      {
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        sub_1800C57DC((__int64)&v39);
        v40 = -1LL;
        v41 = -1LL;
        v30 = sub_1802509F8((__int64)v15, &v39);
        if ( v30 >= 0 )
        {
          if ( v10 )
            v30 = sub_1802507F0((__int64 *)&v39, v10);
          if ( v30 >= 0 )
            (*((void (__fastcall **)(RTL_SRWLOCK *, __int64, _WORD *, _QWORD, __int64))dwBufferLength->Ptr + 14))(
              dwBufferLength,
              v29,
              v39,
              (unsigned int)v16,
              v11);
        }
        sub_1800C57DC((__int64)&v39);
      }
    }
  }
  sub_180008184((__int64 *)&dwBufferLength);
LABEL_60:
  sub_1800CE624(&v33);
  sub_1800C57DC((__int64)&lpszObjectName);
  return (unsigned int)v16;
}
