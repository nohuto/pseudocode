/*
 * XREFs of sub_1801121DC @ 0x1801121DC
 * Callers:
 *     sub_1800CA3E4 @ 0x1800CA3E4 (sub_1800CA3E4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180143078 @ 0x180143078 (sub_180143078.c)
 *     sub_180143108 @ 0x180143108 (sub_180143108.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801121DC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        _QWORD *a16)
{
  _QWORD *v16; // rdi
  int v17; // eax
  int v18; // esi
  _DWORD *v19; // rcx
  _DWORD *v20; // rcx
  _DWORD *v21; // rcx
  __int64 v22; // r8
  int v24; // r9d
  int v25; // edx
  __int64 v26; // r8
  _QWORD *v27; // rbx
  _QWORD v28[14]; // [rsp+28h] [rbp-69h] BYREF
  _UNKNOWN *retaddr; // [rsp+A0h] [rbp+Fh]

  v16 = a16;
  a16 = 0LL;
  v28[4] = a5;
  *v16 = 0LL;
  v28[5] = a6;
  v28[6] = a7;
  v28[7] = a8;
  v28[8] = a9;
  v28[9] = a10;
  v28[10] = a11;
  v28[11] = a12;
  v28[12] = a13;
  v28[0] = a1;
  v28[13] = a14;
  v28[1] = a2;
  v28[2] = a3;
  v28[3] = a4;
  sub_180143108(&a16);
  v17 = sub_180143078(&a16, v28);
  v18 = v17;
  if ( v17 < 0 )
  {
    v24 = v17;
    v25 = 431;
    goto LABEL_16;
  }
  *v16 = 0LL;
  if ( sub_180095C50(&stru_18060BA00, &iid) )
  {
    v27 = a16;
    *v16 = a16;
    (*(void (__fastcall **)(_QWORD *))(*v27 + 8LL))(v27);
    v18 = 0;
    goto LABEL_8;
  }
  if ( sub_180095C50(v19, v19) )
  {
    *v16 = a16;
    goto LABEL_6;
  }
  if ( !sub_180095C50(v20, dword_18060BA10) )
  {
    if ( sub_180095C50(v21, dword_18060BA20) )
    {
      v18 = 0;
      *v16 = v26 + 8;
    }
    else
    {
      v18 = -2147467262;
    }
    if ( v18 >= 0 )
      goto LABEL_7;
    v24 = v18;
    v25 = 432;
LABEL_16:
    sub_1800E45D0((int)retaddr, v25, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp", v24);
    goto LABEL_8;
  }
  *v16 = v22;
LABEL_6:
  v18 = 0;
LABEL_7:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 8LL))(*v16);
LABEL_8:
  sub_180143108(&a16);
  return (unsigned int)v18;
}
