/*
 * XREFs of sub_1800FD64C @ 0x1800FD64C
 * Callers:
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FB8A0 @ 0x1800FB8A0 (sub_1800FB8A0.c)
 *     sub_1800FD56C @ 0x1800FD56C (sub_1800FD56C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FD64C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        volatile signed __int32 *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  _QWORD *v9; // rdi
  int v10; // eax
  int v11; // esi
  _DWORD *v12; // rcx
  __int64 v13; // rbx
  int v15; // r9d
  int v16; // edx
  __int64 v17; // rbx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+20h]
  __int64 v19; // [rsp+70h] [rbp+28h] BYREF
  __int64 v20; // [rsp+78h] [rbp+30h] BYREF
  __int64 v21; // [rsp+80h] [rbp+38h] BYREF
  __int64 v22; // [rsp+88h] [rbp+40h] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v19 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  sub_1800FB8A0((__int64 *)&a9);
  v10 = sub_1800FD56C((__int64 *)&a9, &v19, &v20, &v21, &v22, &a5, &a6, &a7);
  v11 = v10;
  if ( v10 < 0 )
  {
    v15 = v10;
    v16 = 146;
LABEL_11:
    sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp", v15);
    goto LABEL_6;
  }
  *v9 = 0LL;
  if ( sub_180095C50(dword_1805F7B38, &iid) )
  {
    v17 = (__int64)a9;
    *v9 = a9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    v11 = 0;
  }
  else if ( sub_180095C50(v12, v12) )
  {
    v13 = (__int64)a9;
    v11 = 0;
    *v9 = a9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  }
  else
  {
    v11 = -2147467262;
  }
  if ( v11 < 0 )
  {
    v15 = v11;
    v16 = 148;
    goto LABEL_11;
  }
LABEL_6:
  sub_1800FB8A0((__int64 *)&a9);
  return (unsigned int)v11;
}
