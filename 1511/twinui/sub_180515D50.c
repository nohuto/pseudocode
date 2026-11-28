/*
 * XREFs of sub_180515D50 @ 0x180515D50
 * Callers:
 *     sub_180513C3C @ 0x180513C3C (sub_180513C3C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051607C @ 0x18051607C (sub_18051607C.c)
 */

__int64 __fastcall sub_180515D50(__int64 a1, int a2, int a3, _QWORD *a4)
{
  int v7; // r15d
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // esi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // edx
  __int64 v16; // rdi
  __int64 v17; // rdi
  int v18; // eax
  int v19; // edx
  __int64 v20; // rdi
  int v21; // eax
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  int v28; // [rsp+98h] [rbp+38h]
  __int64 v29; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( a2 < 0 )
    goto LABEL_29;
  if ( a2 <= 3 )
  {
    v29 = 0LL;
    v10 = 10256;
    v7 = 2;
    sub_180008184(&v29);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v29);
    v9 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 236, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v11);
LABEL_24:
      sub_180008184(&v29);
      goto LABEL_30;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 80LL))(v29, 1LL);
    v24 = 0LL;
    v13 = v29;
    v28 = v12;
    sub_1800CA7D0(&v24);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v13 + 96LL))(
            v13,
            0LL,
            1LL,
            &unk_18060B958,
            &v24);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 239;
LABEL_16:
      sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v14);
LABEL_23:
      sub_1800CA7D0(&v24);
      goto LABEL_24;
    }
    v16 = v24;
    sub_180008184(&v25);
    v14 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v16 + 40LL))(v16, &unk_1805F0E38, &v25);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 240;
      goto LABEL_16;
    }
    if ( v28 == 2 )
    {
      v23 = 0LL;
      v17 = v29;
      sub_1800CA7D0(&v23);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v17 + 96LL))(
              v17,
              1LL,
              1LL,
              &unk_18060B958,
              &v23);
      v9 = v18;
      if ( v18 < 0 )
      {
        v19 = 244;
LABEL_22:
        sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v18);
        sub_1800CA7D0(&v23);
        goto LABEL_23;
      }
      v20 = v23;
      sub_180008184(&v26);
      v18 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v20 + 40LL))(v20, &unk_1805F0E38, &v26);
      v9 = v18;
      if ( v18 < 0 )
      {
        v19 = 245;
        goto LABEL_22;
      }
      sub_1800CA7D0(&v23);
    }
    sub_1800CA7D0(&v24);
    sub_180008184(&v29);
    goto LABEL_27;
  }
  if ( a2 > 5 )
  {
LABEL_29:
    v9 = 0;
    goto LABEL_30;
  }
  v23 = 0LL;
  v7 = 1;
  sub_180008184(&v23);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v23);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 214, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v8);
    sub_180008184(&v23);
    goto LABEL_30;
  }
  if ( v23 )
  {
    v10 = 10254;
    sub_1800C0864(&v25, &v23);
  }
  else
  {
    v10 = 10253;
  }
  sub_180008184(&v23);
LABEL_27:
  v21 = sub_18051607C(v7, v25, v26, a3, v10, 0, (__int64)a4);
  v9 = v21;
  if ( v21 < 0 )
    sub_1800E45D0((int)retaddr, 253, (int)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp", v21);
LABEL_30:
  sub_180008184(&v26);
  sub_180008184(&v25);
  return v9;
}
