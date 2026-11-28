/*
 * XREFs of sub_180210964 @ 0x180210964
 * Callers:
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180208490 @ 0x180208490 (sub_180208490.c)
 *     sub_180208894 @ 0x180208894 (sub_180208894.c)
 *     sub_180560764 @ 0x180560764 (sub_180560764.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_180210964(__int64 a1, int a2, int a3, ...)
{
  int v4; // esi
  void (__fastcall ***v5)(_QWORD, const IID *, __int64); // rdi
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+88h] [rbp+38h] BYREF
  int v10; // [rsp+90h] [rbp+40h] BYREF
  __int64 v11; // [rsp+98h] [rbp+48h] BYREF
  va_list va; // [rsp+98h] [rbp+48h]
  __int64 v13; // [rsp+A0h] [rbp+50h] BYREF
  va_list va1; // [rsp+A0h] [rbp+50h]
  va_list va2; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v10 = a3;
  v9 = a2;
  v8[1] = -2LL;
  v8[0] = 0LL;
  LODWORD(v7) = 1;
  v4 = sub_180208490(v8, (int *)&v7, &v9);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = sub_180208894(&v7, &v10, (__int64 *)va, (__int64 *)va1, (__int64 *)va2);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8[0] + 24LL))(v8[0], v7);
      if ( v8[0] )
        v5 = (void (__fastcall ***)(_QWORD, const IID *, __int64))(v8[0] + 32);
      else
        v5 = 0LL;
      sub_180050ABC((__int64 *)(a1 + 176));
      if ( v5 )
        (**v5)(v5, &iid, a1 + 176);
      sub_180560764(a1, v13);
    }
    sub_180008184(&v7);
  }
  sub_180008184(v8);
  return (unsigned int)v4;
}
