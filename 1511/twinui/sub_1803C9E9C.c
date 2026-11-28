/*
 * XREFs of sub_1803C9E9C @ 0x1803C9E9C
 * Callers:
 *     sub_1803C9DD0 @ 0x1803C9DD0 (sub_1803C9DD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DB8C @ 0x18004DB8C (sub_18004DB8C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8448 @ 0x1800F8448 (sub_1800F8448.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8470 @ 0x1803C8470 (sub_1803C8470.c)
 *     sub_1803C8D94 @ 0x1803C8D94 (sub_1803C8D94.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_1803CB9A0 @ 0x1803CB9A0 (sub_1803CB9A0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

_QWORD *__fastcall sub_1803C9E9C(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  _QWORD *result; // rax
  char *v5; // rdi
  __int64 v6; // rbx
  int v7; // esi
  int v8; // eax
  const wchar_t *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // r14d
  char v14; // al
  _QWORD *v15; // rsi
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  char **v19; // rcx
  unsigned int v20; // [rsp+30h] [rbp-89h] BYREF
  _DWORD v21[3]; // [rsp+34h] [rbp-85h] BYREF
  __int128 v22; // [rsp+40h] [rbp-79h] BYREF
  int v23; // [rsp+50h] [rbp-69h]
  __int64 (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-51h] BYREF
  __int64 v26; // [rsp+70h] [rbp-49h] BYREF
  __int64 v27; // [rsp+78h] [rbp-41h] BYREF
  __int128 v28; // [rsp+80h] [rbp-39h] BYREF
  int v29; // [rsp+90h] [rbp-29h]
  __int128 v30; // [rsp+94h] [rbp-25h]
  int v31; // [rsp+A4h] [rbp-15h]
  __int128 v32; // [rsp+A8h] [rbp-11h]
  int v33; // [rsp+B8h] [rbp-1h]
  __int128 v34; // [rsp+BCh] [rbp+3h]
  int v35; // [rsp+CCh] [rbp+13h]

  result = sub_1803C8470(&pv);
  v5 = (char *)pv;
  if ( pv )
  {
    v24 = 0LL;
    sub_180008184((__int64 *)&v24);
    v6 = 0LL;
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*a2)[3])(
           a2,
           0LL,
           &unk_18060C7C8,
           &stru_1806B4228,
           &v24);
    v26 = 0LL;
    if ( v7 >= 0 )
    {
      sub_180008184(&v26);
      v8 = (**v24)(v24, &unk_1806C4828, &v26);
      v6 = v26;
      v7 = v8;
    }
    v20 = 0;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 48LL))(v6, &v20);
      if ( v7 >= 0 )
      {
        v9 = L"runas";
        if ( (v20 & 0x2000) == 0 )
          v9 = (const wchar_t *)L"open";
        v7 = sub_1800C58B0((__int64)(v5 + 88), (__int64)v9, 0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    v27 = 0LL;
    if ( v7 >= 0 )
    {
      sub_180008184(&v27);
      v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void *, _DWORD *, __int64 *))(*a2)[3])(
             a2,
             0LL,
             &unk_1806A98D0,
             dword_1805F6680,
             &v27);
    }
    sub_1800F83FC(&v21[1], 0LL);
    if ( v7 < 0 )
      goto LABEL_40;
    v29 = 6;
    v28 = xmmword_18063D178;
    v31 = 2;
    v30 = xmmword_18060BF00;
    v33 = 100;
    v35 = 2;
    v32 = xmmword_18063C968;
    v34 = xmmword_1806B3140;
    if ( (int)sub_1800F8448((__int64)&v21[1], a2, 0, (__int64)&v28, 4u) < 0 )
      goto LABEL_40;
    v11 = sub_1803CA3A4(v10, &v21[1], v21);
    pv = 0LL;
    v12 = v11;
    if ( v11 >= 0 )
    {
      v23 = 2;
      v22 = xmmword_18060BF00;
      CoTaskMemFree(0LL);
      v12 = sub_18004DB8C((__int64 *)&v21[1], &v22, &pv);
      if ( v12 >= 0 )
      {
        v13 = 0;
        if ( (int)sub_1803CB9A0(v21[0], v20, &v22) >= 0 )
        {
          v14 = BYTE4(v22);
          v13 = DWORD2(v22);
          *((_DWORD *)v5 + 28) = DWORD1(v22);
          if ( (v14 & 0x10) != 0 && !(unsigned int)sub_1803C8D94() )
            v12 = -2147467260;
          if ( (v5[112] & 0x40) != 0 && *(_BYTE *)(a1 + 313) )
          {
            v12 = -2147467260;
            goto LABEL_34;
          }
          if ( v5[112] < 0 && !*(_BYTE *)(a1 + 313) )
            v12 = -2147467260;
        }
        if ( v12 >= 0 )
        {
          v15 = v5 + 16;
          v23 = 6;
          v22 = xmmword_18063D178;
          sub_1800C57DC((__int64)(v5 + 16));
          *((_QWORD *)v5 + 3) = -1LL;
          *((_QWORD *)v5 + 4) = -1LL;
          v12 = sub_18004DB8C((__int64 *)&v21[1], &v22, (_QWORD *)v5 + 2);
          if ( v12 < 0 || !*v15 || !*(_WORD *)*v15 )
          {
            if ( v13 )
            {
              v12 = -2147467259;
              if ( !sub_1800C6650((HMODULE)&_ImageBase, v13, v16, (const WCHAR **)&v22, v21) )
                goto LABEL_34;
              v17 = sub_1800C58B0((__int64)(v5 + 16), v22, LOWORD(v21[0]));
            }
            else
            {
              sub_1800C57DC((__int64)(v5 + 16));
              *((_QWORD *)v5 + 3) = -1LL;
              *((_QWORD *)v5 + 4) = -1LL;
              v17 = (*a2)[5](a2, 0LL, (__int64 *)v5 + 2);
            }
            v12 = v17;
          }
        }
      }
    }
LABEL_34:
    CoTaskMemFree(pv);
    if ( v12 >= 0 )
    {
      sub_1800C57DC((__int64)(v5 + 40));
      *((_QWORD *)v5 + 6) = -1LL;
      *((_QWORD *)v5 + 7) = -1LL;
      if ( (int)(*a2)[5](a2, (const IID *)2147844096LL, (__int64 *)v5 + 5) >= 0 )
      {
        v23 = 100;
        v22 = xmmword_18063C968;
        sub_1800C57DC((__int64)(v5 + 64));
        *((_QWORD *)v5 + 9) = -1LL;
        *((_QWORD *)v5 + 10) = -1LL;
        sub_18004DB8C((__int64 *)&v21[1], &v22, (_QWORD *)v5 + 8);
        v18 = *(_QWORD *)(a1 + 152);
        if ( v18 != *(_QWORD *)(a1 + 168) || (int)sub_18051ECDC(a1 + 144, v18 + 1) >= 0 )
        {
          v19 = (char **)(*(_QWORD *)(a1 + 144) + 8 * (*(_QWORD *)(a1 + 152))++);
          if ( v19 )
          {
            *v19 = v5;
            sub_180007414(v19);
          }
        }
      }
    }
LABEL_40:
    sub_1800F83B0(&v21[1]);
    sub_180008184(&v27);
    sub_180008184(&v26);
    sub_180008184((__int64 *)&v24);
    return (_QWORD *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
