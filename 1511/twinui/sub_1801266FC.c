/*
 * XREFs of sub_1801266FC @ 0x1801266FC
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180125400 @ 0x180125400 (sub_180125400.c)
 *     sub_180125D98 @ 0x180125D98 (sub_180125D98.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_1801266FC(int a1, ...)
{
  _QWORD *v1; // rdi
  int v2; // eax
  int v3; // esi
  _DWORD *v4; // rcx
  _DWORD *v5; // r9
  _DWORD *v6; // rcx
  _DWORD *v7; // r9
  int v9; // r9d
  int v10; // edx
  __int64 v11; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  int v13; // [rsp+60h] [rbp+28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+30h] BYREF
  va_list va; // [rsp+68h] [rbp+30h]
  __int64 v16; // [rsp+70h] [rbp+38h] BYREF
  va_list va1; // [rsp+70h] [rbp+38h]
  __int64 v18; // [rsp+78h] [rbp+40h] BYREF
  va_list va2; // [rsp+78h] [rbp+40h]
  __int64 v20; // [rsp+80h] [rbp+48h] BYREF
  va_list va3; // [rsp+80h] [rbp+48h]
  __int64 v22; // [rsp+88h] [rbp+50h]
  _QWORD *v23; // [rsp+90h] [rbp+58h] BYREF
  va_list va4; // [rsp+90h] [rbp+58h]
  va_list va5; // [rsp+98h] [rbp+60h] BYREF

  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v20 = va_arg(va4, _QWORD);
  v22 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v23 = va_arg(va5, _QWORD *);
  v13 = a1;
  v1 = v23;
  v23 = 0LL;
  *v1 = 0LL;
  sub_180125D98((__int64 *)va4);
  v2 = sub_180125400((__int64 *)va4, &v13, (__int64)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = v2;
    v10 = 151;
LABEL_14:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp", v9);
    goto LABEL_8;
  }
  *v1 = 0LL;
  if ( sub_180095C50(dword_1806110B0, &iid) )
  {
    v11 = (__int64)v23;
    *v1 = v23;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v3 = 0;
  }
  else
  {
    if ( sub_180095C50(v4, v5) || sub_180095C50(v6, &stru_1806110C0) )
    {
      v3 = 0;
      *v1 = v23;
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 8LL))(*v1);
      goto LABEL_7;
    }
    v3 = sub_180096AA0((__int64)(v23 + 1), v7, v1);
    if ( v3 >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( v3 < 0 )
  {
    v9 = v3;
    v10 = 152;
    goto LABEL_14;
  }
LABEL_8:
  sub_180125D98((__int64 *)va4);
  return (unsigned int)v3;
}
