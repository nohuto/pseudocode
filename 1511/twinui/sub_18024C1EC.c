/*
 * XREFs of sub_18024C1EC @ 0x18024C1EC
 * Callers:
 *     sub_18023EB00 @ 0x18023EB00 (sub_18023EB00.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18024A2AC @ 0x18024A2AC (sub_18024A2AC.c)
 *     sub_18024A624 @ 0x18024A624 (sub_18024A624.c)
 *     sub_18024A7EC @ 0x18024A7EC (sub_18024A7EC.c)
 *     sub_18024B494 @ 0x18024B494 (sub_18024B494.c)
 *     sub_18024B528 @ 0x18024B528 (sub_18024B528.c)
 *     sub_18024B850 @ 0x18024B850 (sub_18024B850.c)
 *     sub_18024C754 @ 0x18024C754 (sub_18024C754.c)
 *     sub_18024E4A8 @ 0x18024E4A8 (sub_18024E4A8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 sub_18024C1EC(__int64 a1, const WCHAR *a2, DWORD a3, ...)
{
  _FILETIME v3; // r15
  DWORD v4; // edi
  __int64 v7; // rbx
  __int64 v8; // rbx
  int v9; // r14d
  __int64 v10; // rdx
  bool v11; // bl
  const WCHAR *v12; // rdi
  char v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rsi
  __int64 v19; // [rsp+38h] [rbp-69h] BYREF
  __int64 v20; // [rsp+40h] [rbp-61h] BYREF
  int v21; // [rsp+48h] [rbp-59h] BYREF
  __int64 v22; // [rsp+50h] [rbp-51h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-49h] BYREF
  _FILETIME v24; // [rsp+60h] [rbp-41h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-39h] BYREF
  __int64 v26; // [rsp+70h] [rbp-31h]
  __int64 v27; // [rsp+78h] [rbp-29h]
  RTL_SRWLOCK *v28; // [rsp+80h] [rbp-21h] BYREF
  __int64 v29; // [rsp+88h] [rbp-19h] BYREF
  RTL_SRWLOCK *v30; // [rsp+90h] [rbp-11h] BYREF
  __int64 v31; // [rsp+98h] [rbp-9h] BYREF
  unsigned __int64 v32; // [rsp+A0h] [rbp-1h]
  RTL_SRWLOCK *v33; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int64 v34[9]; // [rsp+B0h] [rbp+Fh] BYREF
  _FILETIME v35; // [rsp+108h] [rbp+67h] BYREF
  const WCHAR *v36; // [rsp+110h] [rbp+6Fh] BYREF
  DWORD dwMilliseconds; // [rsp+118h] [rbp+77h]
  _FILETIME v38; // [rsp+120h] [rbp+7Fh] BYREF
  va_list va; // [rsp+120h] [rbp+7Fh]
  va_list va1; // [rsp+128h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v38 = va_arg(va1, _FILETIME);
  dwMilliseconds = a3;
  v36 = a2;
  v3 = v38;
  v4 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BA60);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v35 = SystemTimeAsFileTime;
  v19 = 0LL;
  v32 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 168), &v28);
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 312) )
  {
    while ( !sub_18024B850(*(_QWORD *)(*(_QWORD *)(a1 + 304) + 8 * v7), a2) )
    {
      if ( (unsigned __int64)++v7 >= *(_QWORD *)(a1 + 312) )
        goto LABEL_8;
    }
    sub_180006C98(&v19, (__int64 *)(*(_QWORD *)(a1 + 304) + 8 * v7));
  }
LABEL_8:
  sub_180141DD8(&v28);
  v8 = v19;
  if ( v19 )
    goto LABEL_43;
  v20 = 0LL;
  v9 = sub_18024A624(&v20, (__int64)&v36);
  if ( v9 >= 0 )
  {
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 168), &v33);
    v34[0] = 0LL;
    v22 = v20;
    sub_180007414(&v22);
    v11 = (unsigned int)sub_18024A2AC((_QWORD *)(a1 + 336), v10, (__int64)&v22, v34) != -2147319765;
    sub_180008184(&v22);
    sub_180141DD8(&v33);
    if ( v11 )
    {
      v4 = dwMilliseconds;
    }
    else
    {
      pszPath = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      sub_1800C57DC((__int64)&pszPath);
      v26 = -1LL;
      v27 = -1LL;
      v9 = sub_18024C754(a2);
      if ( v9 >= 0 && !PathFileExistsW(pszPath) )
      {
        v31 = *(_QWORD *)(a1 + 40);
        LOBYTE(v35.dwLowDateTime) = 1;
        v21 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
        v29 = *(_QWORD *)(a1 + 32);
        v9 = sub_18024A7EC(&v19, &v29, &v21, &v35, (__int64 *)va, &v31);
        if ( v9 >= 0 )
        {
          v12 = v36;
          v13 = 0;
          v9 = sub_18024B494(v19, v36);
          if ( v9 >= 0 )
          {
            sub_1800D466C((RTL_SRWLOCK *)(a1 + 168), &v30);
            v14 = 0LL;
            if ( *(_QWORD *)(a1 + 312) )
            {
              while ( !sub_18024B850(*(_QWORD *)(*(_QWORD *)(a1 + 304) + 8 * v14), v12) )
              {
                if ( (unsigned __int64)++v14 >= *(_QWORD *)(a1 + 312) )
                  goto LABEL_18;
              }
              sub_180006C98(&v19, (__int64 *)(*(_QWORD *)(a1 + 304) + 8 * v14));
              v13 = 1;
            }
            else
            {
LABEL_18:
              v9 = sub_18024B528((_QWORD *)(a1 + 272), v12);
              if ( v9 >= 0 )
              {
                v9 = 0;
                v15 = *(_QWORD *)(a1 + 312);
                if ( v15 != *(_QWORD *)(a1 + 328) || (v9 = sub_18051ECDC(a1 + 304, v15 + 1), v9 >= 0) )
                {
                  v16 = (_QWORD *)(*(_QWORD *)(a1 + 304) + 8 * (*(_QWORD *)(a1 + 312))++);
                  if ( v16 )
                  {
                    *v16 = v19;
                    sub_180007414(v16);
                  }
                }
              }
            }
            sub_180133920(&v30);
            if ( v9 >= 0 && !v13 )
              v9 = sub_18024E4A8(a1, v19);
          }
        }
        v3 = v38;
      }
      sub_1800C57DC((__int64)&pszPath);
      v4 = dwMilliseconds;
    }
  }
  sub_180008184(&v20);
  if ( v9 >= 0 )
  {
    v8 = v19;
    if ( v19 )
    {
LABEL_43:
      if ( WaitForSingleObject(*(HANDLE *)(v8 + 64), v4) )
        v9 = -2147483638;
      else
        v9 = *(_DWORD *)(v8 + 52);
    }
  }
  if ( *(_QWORD *)&v3 && *(_QWORD *)(a1 + 40) )
  {
    GetSystemTimeAsFileTime(&v24);
    v17 = *(_QWORD *)(a1 + 40);
    v38 = v24;
    (*(void (__fastcall **)(__int64, _FILETIME, unsigned __int64, unsigned __int64))(*(_QWORD *)v17 + 176LL))(
      v17,
      v3,
      v32,
      *(unsigned __int64 *)&v24 / 0x2710 - 11644473600000LL);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659960, v9);
  sub_180008184(&v19);
  return (unsigned int)v9;
}
