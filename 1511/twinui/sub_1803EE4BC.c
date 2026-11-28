/*
 * XREFs of sub_1803EE4BC @ 0x1803EE4BC
 * Callers:
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_18004BC10 @ 0x18004BC10 (sub_18004BC10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801158D4 @ 0x1801158D4 (sub_1801158D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EE3AC @ 0x1803EE3AC (sub_1803EE3AC.c)
 */

__int64 sub_1803EE4BC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  _QWORD *v4; // rdi
  int v5; // eax
  int v6; // esi
  int v7; // r9d
  int v8; // edx
  _DWORD *v9; // rcx
  _DWORD *v10; // r9
  _DWORD *v11; // rdx
  __int64 v12; // rbx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  __int64 v15; // [rsp+60h] [rbp+28h] BYREF
  __int64 v16; // [rsp+68h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+38h] BYREF
  __int64 v18; // [rsp+78h] [rbp+40h] BYREF
  __int64 v19; // [rsp+80h] [rbp+48h] BYREF
  va_list va; // [rsp+80h] [rbp+48h]
  __int64 v21; // [rsp+88h] [rbp+50h]
  _QWORD *v22; // [rsp+90h] [rbp+58h] BYREF
  va_list va1; // [rsp+90h] [rbp+58h]
  va_list va2; // [rsp+98h] [rbp+60h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD *);
  v18 = a4;
  v17 = a3;
  v16 = a2;
  v15 = a1;
  v4 = v22;
  v22 = 0LL;
  *v4 = 0LL;
  sub_1801158D4((__int64 *)va1);
  v5 = sub_1803EE3AC((__int64 *)va1, &v15, &v16, &v17, &v18, (__int64 *)va);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 64;
LABEL_11:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewcontroller.cpp", v7);
    goto LABEL_12;
  }
  *v4 = 0LL;
  if ( sub_180095C50(dword_18060C0E0, &iid) )
  {
    v12 = (__int64)v22;
    *v4 = v22;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v6 = 0;
  }
  else
  {
    if ( sub_180095C50(v9, v10) )
    {
      v6 = 0;
      *v4 = v22;
    }
    else
    {
      v6 = sub_18004BC10((__int64)(v22 + 1), v11, v4);
      if ( v6 < 0 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  }
LABEL_9:
  if ( v6 < 0 )
  {
    v7 = v6;
    v8 = 65;
    goto LABEL_11;
  }
LABEL_12:
  sub_1801158D4((__int64 *)va1);
  return (unsigned int)v6;
}
