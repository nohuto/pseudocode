/*
 * XREFs of sub_180277630 @ 0x180277630
 * Callers:
 *     sub_180275AD0 @ 0x180275AD0 (sub_180275AD0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802761D0 @ 0x1802761D0 (sub_1802761D0.c)
 *     sub_18027785C @ 0x18027785C (sub_18027785C.c)
 *     sub_180277DD4 @ 0x180277DD4 (sub_180277DD4.c)
 */

__int64 sub_180277630(__int64 a1, int a2, ...)
{
  _QWORD *v2; // rdi
  int v4; // esi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  va_list va; // [rsp+70h] [rbp+30h]
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF
  va_list va1; // [rsp+78h] [rbp+38h]
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  va_list va2; // [rsp+80h] [rbp+40h]
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF
  va_list va3; // [rsp+88h] [rbp+48h]
  _DWORD *v18; // [rsp+90h] [rbp+50h]
  _QWORD *v19; // [rsp+98h] [rbp+58h] BYREF
  va_list va4; // [rsp+98h] [rbp+58h]
  va_list va5; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v14 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v16 = va_arg(va4, _QWORD);
  v18 = va_arg(va4, _DWORD *);
  va_copy(va5, va4);
  v19 = va_arg(va5, _QWORD *);
  v9 = a1;
  v2 = v19;
  v19 = 0LL;
  *v2 = 0LL;
  sub_180277DD4((_QWORD **)va4);
  v4 = sub_1802761D0((__int64 *)va4, &v9, a2, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  if ( v4 >= 0 )
  {
    v5 = v18;
    *v2 = 0LL;
    if ( sub_180095C50(v5, &iid) )
    {
      v7 = (__int64)v19;
      *v2 = v19;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v4 = 0;
    }
    else
    {
      v4 = sub_18027785C(v19, v6, v2);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 8LL))(*v2);
    }
  }
  sub_180277DD4((_QWORD **)va4);
  return (unsigned int)v4;
}
