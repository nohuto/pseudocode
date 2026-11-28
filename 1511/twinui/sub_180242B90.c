/*
 * XREFs of sub_180242B90 @ 0x180242B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180238570 @ 0x180238570 (sub_180238570.c)
 *     sub_1802398E0 @ 0x1802398E0 (sub_1802398E0.c)
 *     sub_18023B5D8 @ 0x18023B5D8 (sub_18023B5D8.c)
 *     sub_18023FCB0 @ 0x18023FCB0 (sub_18023FCB0.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180246E6C @ 0x180246E6C (sub_180246E6C.c)
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_180257A78 @ 0x180257A78 (sub_180257A78.c)
 */

__int64 sub_180242B90(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 *a4, ...)
{
  const WCHAR **v7; // r14
  __int64 v8; // rbx
  int v9; // edi
  int v10; // r13d
  int v11; // eax
  unsigned __int8 v12; // si
  int v13; // ecx
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rcx
  const WCHAR *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  int v25[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  char v28; // [rsp+78h] [rbp-90h]
  RTL_SRWLOCK *v29; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30[3]; // [rsp+88h] [rbp-80h] BYREF
  char v31; // [rsp+A0h] [rbp-68h]
  __int64 v32[3]; // [rsp+A8h] [rbp-60h] BYREF
  char v33; // [rsp+C0h] [rbp-48h]
  _BYTE v34[176]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v35; // [rsp+188h] [rbp+80h]
  __int64 v37; // [rsp+1A8h] [rbp+A0h] BYREF
  va_list va; // [rsp+1A8h] [rbp+A0h]
  __int64 v39; // [rsp+1B0h] [rbp+A8h] BYREF
  va_list va1; // [rsp+1B0h] [rbp+A8h]
  __int64 v41; // [rsp+1B8h] [rbp+B0h]
  const WCHAR **v42; // [rsp+1C0h] [rbp+B8h] BYREF
  va_list va2; // [rsp+1C0h] [rbp+B8h]
  va_list va3; // [rsp+1C8h] [rbp+C0h] BYREF

  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v37 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v39 = va_arg(va2, _QWORD);
  v41 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v42 = va_arg(va3, const WCHAR **);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B260);
  v7 = v42;
  v8 = a1 - 80;
  *v42 = 0LL;
  v9 = sub_180245F5C(a1 - 80, (const WCHAR ***)va2);
  if ( v9 >= 0 && !(_BYTE)v42 )
  {
    v22 = 0LL;
    sub_180008184(&v22);
    v10 = v37;
    v11 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)a4 + 32LL))(
            a4,
            (unsigned int)v37,
            &unk_1806206A0,
            &v22);
    v12 = 0;
    v9 = v11;
    if ( v11 >= 0 )
    {
      *(_QWORD *)v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0;
      sub_1800C57DC((__int64)v25);
      v26 = -1LL;
      v27 = -1LL;
      v9 = sub_18023FCB0(a1 + 16, v25);
      if ( v9 >= 0 )
      {
        v9 = sub_18025301C(v25[0]);
        if ( v9 >= 0 && v35 <= 0xB )
        {
          v13 = 2305;
          v12 = _bittest(&v13, v35);
        }
        if ( v9 >= 0 )
        {
          if ( v12 )
          {
            sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v29);
            *(_BYTE *)(a1 + 304) = 1;
            sub_180133920(&v29);
            v14 = v39;
            v15 = sub_180257A78(v25[0], v10, v39, v41, (__int64)v7);
            v9 = v15;
            if ( (qword_18075F640 & 0x10000) != 0 )
            {
              if ( v15 < 0 )
                v17 = &pszDefault;
              else
                v17 = *v7;
              sub_180246E6C(v16, &unk_180658988, (unsigned int)v9, a3, v10, v14, v17);
            }
          }
          else
          {
            memset(v30, 0, sizeof(v30));
            v31 = 0;
            v9 = sub_1800C58B0((__int64)v30, a3, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v9 >= 0 )
            {
              memset(v32, 0, sizeof(v32));
              v33 = 0;
              v9 = sub_1800C58B0((__int64)v32, v41, 0xFFFFFFFFFFFFFFFFuLL);
              if ( v9 >= 0 )
              {
                v24 = a1 - 80;
                if ( a1 != 80 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
                  v8 = v24;
                }
                v23 = a4;
                sub_180007414(&v23);
                v18 = sub_1802398E0((__int64)v34, &v24, (__int64 *)v25, &v23, v30, (__int64 *)va, (__int64 *)va1, v32);
                v9 = sub_180238570(v20, v19, *(_DWORD *)(a1 + 148), v18);
                sub_18023B5D8((__int64)v34);
                sub_18008C238(&v23);
                if ( v8 )
                  sub_180107F00(v8);
              }
              sub_1800C57DC((__int64)v32);
            }
            sub_1800C57DC((__int64)v30);
          }
        }
      }
      sub_1800C57DC((__int64)v25);
    }
    sub_180008184(&v22);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_1806594D0, v9);
  return (unsigned int)v9;
}
