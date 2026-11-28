/*
 * XREFs of _setlocale_set_cat @ 0x1802464C8
 * Callers:
 *     sub_180241A10 @ 0x180241A10 (sub_180241A10.c)
 *     sub_180241E40 @ 0x180241E40 (sub_180241E40.c)
 *     sub_180241F70 @ 0x180241F70 (sub_180241F70.c)
 *     sub_1802467FC @ 0x1802467FC (sub_1802467FC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180238944 @ 0x180238944 (sub_180238944.c)
 *     sub_180239EAC @ 0x180239EAC (sub_180239EAC.c)
 *     sub_18023B554 @ 0x18023B554 (sub_18023B554.c)
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18024CA68 @ 0x18024CA68 (sub_18024CA68.c)
 *     sub_180258A34 @ 0x180258A34 (sub_180258A34.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 *     sub_18025A440 @ 0x18025A440 (sub_18025A440.c)
 *     sub_18025A748 @ 0x18025A748 (sub_18025A748.c)
 */

__int64 __fastcall setlocale_set_cat(__int64 a1, char a2, _BYTE *a3)
{
  int v6; // esi
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rbx
  char v9; // di
  __int64 v10; // rcx
  const wchar_t *v11; // r8
  char v12; // di
  int v13; // r8d
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v20; // [rsp+58h] [rbp-A8h] BYREF
  char v21; // [rsp+59h] [rbp-A7h] BYREF
  char v22; // [rsp+5Ah] [rbp-A6h] BYREF
  bool v23; // [rsp+5Bh] [rbp-A5h] BYREF
  RTL_SRWLOCK *v24; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  char v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  char v35; // [rsp+B8h] [rbp-48h]
  RTL_SRWLOCK *v36; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v38[112]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v39[24]; // [rsp+140h] [rbp+40h] BYREF

  v19[0] = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A9A0);
  *a3 = 0;
  v6 = sub_180245F5C(a1, &v23);
  if ( v6 >= 0 && !v23 )
  {
    v24 = 0LL;
    sub_180008184((__int64 *)&v24);
    v6 = sub_18024635C(a1, (__int64 *)&v24);
    if ( v6 < 0 )
    {
      if ( !a2 && (qword_18075F640 & 0x200000000LL) != 0 )
        sub_1800E847C(v7, &stru_180659A50, L"LogPerfPing (Complete)");
    }
    else
    {
      v8 = v24;
      sub_1800D4648(v24 + 2, &v36);
      v9 = BYTE1(v8[20].Ptr);
      sub_180141DD8(&v36);
      *a3 = v9;
      if ( !v9 )
      {
        if ( !a2 )
        {
          v25 = 0LL;
          v26 = 0LL;
          v27 = 0LL;
          sub_1800C57DC((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          sub_18025A748(v8, &v25);
          if ( (qword_18075F640 & 0x8000) != 0 )
          {
            v11 = (const wchar_t *)&pszDefault;
            if ( v25 )
              v11 = v25;
            sub_1800E847C(v10, &stru_180659060, v11);
          }
          sub_1800C57DC((__int64)&v25);
        }
        if ( (int)sub_180245DF4(a1) < 0 || (v12 = 1, !(unsigned __int8)sub_18024CA68(*(_QWORD *)(a1 + 656))) )
          v12 = 0;
        memset(v38, 0, 0x68uLL);
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0;
        sub_1800C57DC((__int64)&v28);
        v29 = -1LL;
        v30 = -1LL;
        LOBYTE(v13) = v12;
        LOBYTE(v14) = a2;
        v6 = sub_18025A440(
               (_DWORD)v8,
               v14,
               v13,
               (unsigned int)v38,
               (__int64)&v20,
               (__int64)&v22,
               (__int64)&v21,
               (__int64)&v28);
        if ( v6 >= 0 )
        {
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0;
          sub_1800C57DC((__int64)&v32);
          v33 = -1LL;
          v34 = -1LL;
          v6 = sub_18025A340(v8, &v32);
          if ( v6 >= 0 && !*a3 )
          {
            v37 = a1;
            if ( a1 )
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 196));
            v15 = sub_180239EAC((__int64)v39, &v37, &v32, &v28, v19, &v20, &v22, &v21, (__int64)v38);
            v6 = sub_180238944(v17, v16, *(_DWORD *)(a1 + 224), v15);
            sub_18023B554(v39);
            sub_180107F00(a1);
          }
          sub_1800C57DC((__int64)&v32);
        }
        sub_1800C57DC((__int64)&v28);
      }
    }
    if ( v6 >= 0 )
      v6 = sub_180258A34(*(_QWORD *)(a1 + 448), 0LL);
    sub_180008184((__int64 *)&v24);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659AC0, v6);
  return (unsigned int)v6;
}
