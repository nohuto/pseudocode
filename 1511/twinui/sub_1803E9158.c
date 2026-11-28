/*
 * XREFs of sub_1803E9158 @ 0x1803E9158
 * Callers:
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E8CD4 @ 0x1803E8CD4 (sub_1803E8CD4.c)
 *     sub_1803E9274 @ 0x1803E9274 (sub_1803E9274.c)
 *     sub_1803E9598 @ 0x1803E9598 (sub_1803E9598.c)
 */

__int64 __fastcall sub_1803E9158(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // rdi
  int v9; // eax
  int v10; // esi
  int v11; // r9d
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rbx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+20h]
  __int64 v17; // [rsp+70h] [rbp+28h] BYREF
  __int64 v18; // [rsp+78h] [rbp+30h] BYREF
  __int64 v19; // [rsp+80h] [rbp+38h] BYREF
  __int64 v20; // [rsp+88h] [rbp+40h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v8 = a8;
  a7 = 0LL;
  *a8 = 0LL;
  sub_1803E9598(&a7);
  v9 = sub_1803E8CD4(&a7, &v17, &v18, &v19, &v20, &a5, &a6);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = v9;
    v12 = 197;
LABEL_10:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp", v11);
    goto LABEL_11;
  }
  *v8 = 0LL;
  LOBYTE(a8) = 0;
  if ( sub_180095C50(&dword_18060C3E0, &iid) )
  {
    v14 = a7;
    *v8 = a7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v10 = 0;
  }
  else
  {
    v10 = sub_1803E9274(a7, v13, v8);
    if ( v10 >= 0 && !(_BYTE)a8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  if ( v10 < 0 )
  {
    v11 = v10;
    v12 = 199;
    goto LABEL_10;
  }
LABEL_11:
  sub_1803E9598(&a7);
  return (unsigned int)v10;
}
