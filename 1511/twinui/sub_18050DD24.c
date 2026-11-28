/*
 * XREFs of sub_18050DD24 @ 0x18050DD24
 * Callers:
 *     sub_18050DD24 @ 0x18050DD24 (sub_18050DD24.c)
 *     sub_18050EB50 @ 0x18050EB50 (sub_18050EB50.c)
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050DD24 @ 0x18050DD24 (sub_18050DD24.c)
 */

__int64 __fastcall sub_18050DD24(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // r9d
  __int64 v13; // rdi
  int v14; // eax
  int v15; // edx
  int v16; // eax
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v23[10]; // [rsp+50h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  *a4 = 0LL;
  v6 = a2 - 2;
  if ( !v6 )
  {
    v19 = *(_QWORD *)(a1 + 112);
    v21 = 0LL;
    sub_1800CA7D0(&v21);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v19 + 96LL))(
            v19,
            0LL,
            1LL,
            &unk_18060B958,
            &v21);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 812;
      goto LABEL_19;
    }
    goto LABEL_20;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v18 = *(_QWORD *)(a1 + 112);
    v21 = 0LL;
    sub_1800CA7D0(&v21);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void *, __int64 *))(*(_QWORD *)v18 + 96LL))(
            v18,
            1LL,
            1LL,
            &unk_18060B958,
            &v21);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 822;
      goto LABEL_19;
    }
LABEL_20:
    v22 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v21 + 48LL))(v21, 0LL, &v22);
    LODWORD(v20) = v22 + (DWORD2(v22) - (int)v22) / 2;
    HIDWORD(v20) = DWORD1(v22) + (HIDWORD(v22) - DWORD1(v22)) / 2;
    v10 = 0;
    *a4 = v20;
    goto LABEL_21;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112), v23);
    v20 = (unsigned int)(v23[0] + (v23[2] - v23[0]) / 2);
    goto LABEL_14;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v16 = sub_18050DD24(a1, a3, 0xFFFFFFFFLL, &v20);
    v10 = v16;
    if ( v16 < 0 )
    {
      v12 = v16;
      v11 = 850;
      goto LABEL_7;
    }
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112), v23);
    HIDWORD(v20) = v23[3];
LABEL_14:
    *a4 = v20;
    return 0LL;
  }
  if ( v9 == 1 )
  {
    v13 = *(_QWORD *)(a1 + 112);
    v21 = 0LL;
    sub_1800CA7D0(&v21);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v13 + 96LL))(
            v13,
            0LL,
            2LL,
            &unk_18060B958,
            &v21);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 832;
LABEL_19:
      sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v14);
LABEL_21:
      sub_1800CA7D0(&v21);
      return v10;
    }
    goto LABEL_20;
  }
  v10 = -2147467259;
  v11 = 857;
  v12 = -2147467259;
LABEL_7:
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v12);
  return v10;
}
