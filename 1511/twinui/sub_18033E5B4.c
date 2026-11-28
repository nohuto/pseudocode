/*
 * XREFs of sub_18033E5B4 @ 0x18033E5B4
 * Callers:
 *     sub_180313D80 @ 0x180313D80 (sub_180313D80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033E2A0 @ 0x18033E2A0 (sub_18033E2A0.c)
 *     sub_18034E060 @ 0x18034E060 (sub_18034E060.c)
 */

__int64 sub_18033E5B4(__int64 a1, int a2, ...)
{
  _QWORD *v2; // r14
  __int64 v3; // rdi
  int v4; // esi
  _QWORD *v5; // rbx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+18h]
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF
  va_list va1; // [rsp+68h] [rbp+20h]
  __int64 v12; // [rsp+70h] [rbp+28h]
  _QWORD *v13; // [rsp+78h] [rbp+30h] BYREF
  va_list va2; // [rsp+78h] [rbp+30h]
  va_list va3; // [rsp+80h] [rbp+38h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD *);
  v7 = a1;
  v2 = v13;
  v3 = v12;
  *v13 = 0LL;
  if ( *(_QWORD *)(v3 + 8) )
  {
    sub_18033E2A0((__int64)va2, &v7, a2, (__int64 *)va, (__int64 *)va1);
    v5 = v13;
    if ( v13 )
    {
      v4 = sub_18034E060(v13 + 2, v3);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *, _QWORD *))v5[1])(v5 + 1, dword_180621C50, v2);
      (*(void (__fastcall **)(_QWORD *))(v5[1] + 16LL))(v5 + 1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
