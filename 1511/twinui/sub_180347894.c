/*
 * XREFs of sub_180347894 @ 0x180347894
 * Callers:
 *     sub_180345E80 @ 0x180345E80 (sub_180345E80.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180347894(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // r14
  __int64 v7; // rdi
  unsigned int v9; // [rsp+30h] [rbp-89h] BYREF
  int v10; // [rsp+38h] [rbp-81h] BYREF
  int v11; // [rsp+3Ch] [rbp-7Dh]
  unsigned int v12; // [rsp+40h] [rbp-79h] BYREF
  __int64 v13; // [rsp+48h] [rbp-71h]
  __int64 v14; // [rsp+50h] [rbp-69h]
  int v15; // [rsp+58h] [rbp-61h]
  int v16; // [rsp+5Ch] [rbp-5Dh]
  int v17; // [rsp+60h] [rbp-59h]
  int v18; // [rsp+64h] [rbp-55h]
  int v19; // [rsp+68h] [rbp-51h]
  int v20; // [rsp+6Ch] [rbp-4Dh]
  __int64 v21; // [rsp+70h] [rbp-49h]
  int v22; // [rsp+78h] [rbp-41h] BYREF
  __int64 v23; // [rsp+80h] [rbp-39h]
  __int64 v24; // [rsp+88h] [rbp-31h]
  int v25; // [rsp+90h] [rbp-29h]
  int v26; // [rsp+94h] [rbp-25h]
  int v27; // [rsp+98h] [rbp-21h]
  int v28; // [rsp+9Ch] [rbp-1Dh]
  int v29; // [rsp+A0h] [rbp-19h]
  int v30; // [rsp+A4h] [rbp-15h]
  __int64 v31; // [rsp+A8h] [rbp-11h]
  __int128 v32; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v33; // [rsp+C0h] [rbp+7h] BYREF

  v3 = *(_QWORD *)(a1 + 224);
  v4 = 0;
  v22 = 0;
  v9 = -1;
  v27 = -1;
  v28 = -1;
  v26 = 1;
  v30 = 1;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v29 = 0;
  v31 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(
         v3,
         *(_QWORD *)(a2 + 8),
         1LL,
         &v9) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(
         *(_QWORD *)(a1 + 224),
         v9,
         1LL,
         &v22,
         0LL,
         0LL) >= 0
    && v25 == 3 )
  {
    v7 = *(_QWORD *)(a1 + 224);
    v17 = -1;
    v18 = -1;
    v10 = *(_DWORD *)(a3 + 32);
    v11 = *(_DWORD *)(a3 + 36);
    v32 = 0LL;
    v12 = 0;
    v33 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0;
    v16 = 1;
    v19 = 0;
    v20 = 1;
    v21 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 448LL))(
           v7,
           v9,
           0LL,
           0LL,
           &v32) >= 0
      && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 224) + 464LL))(
           *(_QWORD *)(a1 + 224),
           v9,
           0LL,
           &v12) >= 0
      && (*(int (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int128 *, _QWORD))(**(_QWORD **)(a1 + 224) + 32LL))(
           *(_QWORD *)(a1 + 224),
           v12,
           2LL,
           0LL,
           &v33,
           0LL) >= 0
      && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 24) + 224LL))(*(_QWORD *)(a1 + 24), &v10) >= 0
      && (!(_DWORD)v33 && !sub_1800DA6B4(&v32, &v10) || v11 > SHIDWORD(v32)) )
    {
      return 1;
    }
  }
  return v4;
}
