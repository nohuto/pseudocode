/*
 * XREFs of sub_180513874 @ 0x180513874
 * Callers:
 *     sub_180512504 @ 0x180512504 (sub_180512504.c)
 *     sub_180513670 @ 0x180513670 (sub_180513670.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180471524 @ 0x180471524 (sub_180471524.c)
 *     sub_1805128F4 @ 0x1805128F4 (sub_1805128F4.c)
 *     sub_180512954 @ 0x180512954 (sub_180512954.c)
 *     sub_180512B8C @ 0x180512B8C (sub_180512B8C.c)
 *     sub_180513C3C @ 0x180513C3C (sub_180513C3C.c)
 *     sub_18052DE14 @ 0x18052DE14 (sub_18052DE14.c)
 */

__int64 __fastcall sub_180513874(__int64 a1, unsigned int a2, int a3, int *a4, char a5)
{
  int *v6; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edx
  char v14; // r14
  unsigned int v15; // esi
  unsigned int v16; // r14d
  volatile signed __int32 *v17; // rdi
  __int64 v18; // rdi
  int v19; // r12d
  bool v20; // zf
  __int64 v21; // rax
  int v22; // ecx
  int v23; // edx
  __int64 v24; // rsi
  __int64 v25; // rcx
  unsigned int v27; // [rsp+30h] [rbp-41h] BYREF
  __int64 *v28; // [rsp+38h] [rbp-39h] BYREF
  __int64 v29; // [rsp+40h] [rbp-31h] BYREF
  __int64 v30; // [rsp+48h] [rbp-29h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-21h] BYREF
  __int64 v32; // [rsp+58h] [rbp-19h] BYREF
  volatile signed __int32 *v33; // [rsp+60h] [rbp-11h] BYREF
  int *v34; // [rsp+68h] [rbp-9h]
  __int128 v35; // [rsp+70h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+57h]

  v34 = a4;
  v27 = a2;
  v29 = 0LL;
  v6 = a4;
  sub_180008184(&v29);
  v8 = sub_180512B8C(a1, a3, (__int64)v6, &v29);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v33 = 0LL;
    v10 = sub_180471524(&v29, &v33);
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 356, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v10);
LABEL_37:
      sub_18008C238(&v33);
      goto LABEL_38;
    }
    v30 = 0LL;
    sub_180008184(&v30);
    v12 = sub_18052DE14(v11, &v30);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v14 = a5;
      if ( (a5 & 1) != 0 )
      {
        v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v31);
        v9 = v12;
        if ( v12 < 0 )
        {
          v13 = 365;
          goto LABEL_31;
        }
        v15 = 0;
        if ( v31 )
        {
          v16 = v27;
          do
          {
            v17 = v33;
            v28 = 0LL;
            sub_180017E10((__int64 *)&v28);
            if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 **))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   v15,
                   &unk_1805F11E0,
                   &v28) >= 0 )
            {
              v18 = (__int64)v28;
              v32 = 0LL;
              sub_180008184(&v32);
              if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v18 + 32LL))(
                     v18,
                     &unk_1805F0E38,
                     &v32) >= 0 )
              {
                v27 = v32;
                v19 = 256;
                if ( a3 != v16 )
                  v19 = 16;
                v35 = 0LL;
                v20 = (*(unsigned int (__fastcall **)(__int64 *))(*v28 + 88))(v28) == 0;
                v21 = *v28;
                if ( v20 )
                {
                  (*(void (__fastcall **)(__int64 *, _QWORD, __int128 *))(v21 + 56))(v28, 0LL, &v35);
                  v22 = (a3 != 0 ? 1 : -1) * (DWORD2(v35) - v35);
                  LODWORD(v35) = v22 + v35;
                  v19 |= 0x200u;
                  DWORD2(v35) += v22;
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, _QWORD, __int128 *))(v21 + 72))(v28, 0LL, &v35);
                }
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, int))(*(_QWORD *)v30 + 88LL))(
                  v30,
                  v27,
                  0LL,
                  &v35,
                  v19);
              }
              sub_180008184(&v32);
            }
            sub_180017E10((__int64 *)&v28);
            ++v15;
          }
          while ( v15 < v31 );
          v14 = a5;
        }
        v6 = v34;
      }
      if ( (v14 & 2) != 0
        && (v23 = *v6,
            v35 = 0uLL,
            sub_1805128F4(a1, v23, (__int64)&v35),
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int128 *, _DWORD))(*(_QWORD *)v30 + 88LL))(
                    v30,
                    100LL,
                    2LL,
                    &v35,
                    0),
            v9 = v12,
            v12 < 0) )
      {
        v13 = 420;
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
                *(_QWORD *)(a1 + 48),
                v30,
                0LL);
        v9 = v12;
        if ( v12 >= 0 )
        {
          v24 = v29;
          sub_180008184((__int64 *)(a1 + 64));
          v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 48LL))(v24, a1 + 64);
          v9 = v12;
          if ( v12 >= 0 )
          {
            if ( (v14 & 4) != 0 && (int)sub_180512954(v25, a3, &v27) >= 0 )
              sub_180513C3C(a1, v29, v27);
            v9 = 0;
            goto LABEL_36;
          }
          v13 = 424;
        }
        else
        {
          v13 = 423;
        }
      }
    }
    else
    {
      v13 = 359;
    }
LABEL_31:
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v12);
LABEL_36:
    sub_180008184(&v30);
    goto LABEL_37;
  }
  sub_1800E45D0((int)retaddr, 353, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v8);
LABEL_38:
  sub_180008184(&v29);
  return v9;
}
