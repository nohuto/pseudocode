/*
 * XREFs of sub_18050ACC8 @ 0x18050ACC8
 * Callers:
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180045F80 @ 0x180045F80 (sub_180045F80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050ACC8(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // edi
  int v11; // eax
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v18[40]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+30h]

  *a3 = 0LL;
  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), v18);
  v16 = 0LL;
  sub_180008184(&v16);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         0LL,
         &unk_1805F0E38,
         &v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = sub_180045F80(v16);
    v17 = 0LL;
    v10 = v9;
    sub_180008184(&v17);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
            a2,
            1LL,
            &unk_1805F0E38,
            &v17);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = v11;
      v13 = 334;
LABEL_13:
      sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v12);
      goto LABEL_14;
    }
    v14 = sub_180045F80(v17);
    if ( v10 == 8 )
    {
      if ( v14 == 4 )
      {
        sub_180007414(&v16);
        *a3 = v16;
        sub_180007414(&v17);
        *a4 = v17;
LABEL_11:
        v8 = 0;
LABEL_14:
        sub_180008184(&v17);
        goto LABEL_15;
      }
    }
    else if ( v10 == 4 && v14 == 8 )
    {
      sub_180007414(&v16);
      *a4 = v16;
      sub_180007414(&v17);
      *a3 = v17;
      goto LABEL_11;
    }
    v8 = -2147024809;
    v13 = 350;
    v12 = -2147024809;
    goto LABEL_13;
  }
  sub_1800E45D0((int)retaddr, 329, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v7);
LABEL_15:
  sub_180008184(&v16);
  return v8;
}
