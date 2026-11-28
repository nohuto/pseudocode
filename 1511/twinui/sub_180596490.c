/*
 * XREFs of sub_180596490 @ 0x180596490
 * Callers:
 *     sub_1805963B0 @ 0x1805963B0 (sub_1805963B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180596490(__int64 *a1, __int64 a2, _QWORD *a3, __int64 *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rax
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v20; // [rsp+98h] [rbp+38h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  v18[0] = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  sub_180008184(v18);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, 0LL, v18);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v22 = 0LL;
    v10 = *a1;
    sub_180008184(&v22);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, &v22);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 100;
LABEL_7:
      sub_1800E45D0((int)retaddr, v12, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", v11);
LABEL_15:
      sub_180008184(&v22);
      goto LABEL_16;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v22 + 64LL))(
            v22,
            v18[0],
            &xmmword_18060ED78,
            0LL,
            0LL,
            0LL,
            1);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 101;
      goto LABEL_7;
    }
    v17 = 0LL;
    sub_180008184(&v17);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)a1[1] + 464LL))(
            a1[1],
            v22,
            0LL,
            &v17);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v22 + 24LL))(
              v22,
              &v20,
              &v21);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v18[1] = __PAIR64__(v21, v20);
        *a3 = __PAIR64__(v21, v20);
        v15 = v17;
        v17 = 0LL;
        v9 = 0;
        *a4 = v15;
        goto LABEL_14;
      }
      v14 = 110;
    }
    else
    {
      v14 = 105;
    }
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", v13);
LABEL_14:
    sub_180008184(&v17);
    goto LABEL_15;
  }
  sub_1800E45D0((int)retaddr, 96, (int)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp", v8);
LABEL_16:
  sub_180008184(v18);
  return v9;
}
