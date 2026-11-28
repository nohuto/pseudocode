/*
 * XREFs of sub_1803FF5F8 @ 0x1803FF5F8
 * Callers:
 *     sub_1803FF0E8 @ 0x1803FF0E8 (sub_1803FF0E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180028024 @ 0x180028024 (sub_180028024.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 *     sub_180090328 @ 0x180090328 (sub_180090328.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FF5F8(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 (__fastcall ***a4)(_QWORD, void *, __int64 *),
        _DWORD *a5,
        __int64 a6)
{
  bool v10; // bl
  int v11; // ebx
  _QWORD *v12; // rax
  int v13; // eax
  _DWORD *v14; // rax
  int v15; // edx
  int v16; // r8d
  int v17; // ecx
  int v18; // r9d
  int v19; // eax
  int v20; // edx
  __int64 v21; // rdi
  int v22; // eax
  __int128 v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v27; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+58h] [rbp-28h] BYREF
  int v29; // [rsp+5Ch] [rbp-24h]
  int v30; // [rsp+60h] [rbp-20h]
  int v31; // [rsp+64h] [rbp-1Ch]
  __int64 v32; // [rsp+68h] [rbp-18h] BYREF
  int v33; // [rsp+70h] [rbp-10h]
  int v34; // [rsp+74h] [rbp-Ch]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  v10 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 40LL))(a3, &v24) == 0LL;
  sub_180008184((__int64 *)&v24);
  if ( !v10 )
  {
    v26 = 0LL;
    *(_QWORD *)&v24 = 0x100000001LL;
    sub_180008184(&v26);
    v12 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, &v32);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)a2 + 112LL))(
            a2,
            *v12,
            v24,
            dword_1805EE458,
            &v26);
    sub_180008184(&v32);
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 58, (int)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v11);
LABEL_18:
      sub_180008184(&v26);
      return (unsigned int)v11;
    }
    v25 = 0LL;
    sub_180008184(&v25);
    v13 = (**a4)(a4, &unk_180622A30, &v25);
    v11 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0((int)retaddr, 61, (int)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v13);
LABEL_17:
      sub_180008184(&v25);
      goto LABEL_18;
    }
    v14 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 32LL))(v25, &v32);
    v15 = -*a5;
    v16 = -a5[1];
    v17 = v14[3] - v14[1] - a5[1];
    v18 = v14[2] - *v14;
    HIDWORD(v24) = 0;
    v31 = v17;
    *(_QWORD *)((char *)&v24 + 4) = (unsigned int)(v17 - v16);
    v28 = v15;
    v30 = v15 + v18;
    LODWORD(v24) = v18;
    v29 = v16;
    sub_180008184((__int64 *)&v24 + 1);
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *, char *))(*(_QWORD *)a2 + 112LL))(
            a2,
            v26,
            v24,
            dword_1805EE458,
            (char *)&v24 + 8);
    v11 = v19;
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)&v24 + 1) + 24LL))(
              *((_QWORD *)&v24 + 1),
              &v28,
              0LL,
              0LL);
      v11 = v19;
      if ( v19 >= 0 )
      {
        v27 = 0LL;
        v21 = v25;
        sub_1800B27BC(&v27);
        v32 = 0LL;
        v33 = v30 - v28;
        v34 = v31 - v29;
        v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *, volatile signed __int32 **))(*(_QWORD *)v21 + 24LL))(
                v21,
                a2,
                *((_QWORD *)&v24 + 1),
                &v32,
                &v27);
        v11 = v22;
        if ( v22 >= 0 )
        {
          a1[6] = *(_QWORD *)a5;
          sub_18005F658(a1 + 3, &v26);
          sub_18005F658(a1 + 4, (__int64 *)&v24 + 1);
          LODWORD(v24) = v30 - v28;
          DWORD1(v24) = v31 - v29;
          a1[7] = v24;
          sub_180028024(a1 + 5, (__int64 *)&v27);
          a1[10] = a6;
          sub_180090328(a1 + 2, (__int64)a4);
          v11 = 0;
        }
        else
        {
          sub_1800E45D0((int)retaddr, 73, (int)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v22);
        }
        sub_1800B27BC(&v27);
        goto LABEL_16;
      }
      v20 = 69;
    }
    else
    {
      v20 = 68;
    }
    sub_1800E45D0((int)retaddr, v20, (int)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", v19);
LABEL_16:
    sub_180008184((__int64 *)&v24 + 1);
    goto LABEL_17;
  }
  v11 = -2147019873;
  sub_1800E45D0((int)retaddr, 55, (int)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp", -2147019873);
  return (unsigned int)v11;
}
