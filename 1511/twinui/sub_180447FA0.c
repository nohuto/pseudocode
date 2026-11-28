/*
 * XREFs of sub_180447FA0 @ 0x180447FA0
 * Callers:
 *     sub_180449588 @ 0x180449588 (sub_180449588.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180166890 @ 0x180166890 (sub_180166890.c)
 *     sub_18042C93C @ 0x18042C93C (sub_18042C93C.c)
 *     sub_180448A24 @ 0x180448A24 (sub_180448A24.c)
 *     sub_1804FCAFC @ 0x1804FCAFC (sub_1804FCAFC.c)
 */

// Hidden C++ exception states: #wind=5
__int64 sub_180447FA0(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v6; // rax
  bool v7; // bl
  __int64 v8; // rdi
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h]
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF
  va_list va; // [rsp+78h] [rbp+48h]
  va_list va1; // [rsp+80h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v11 = a2;
  v10 = 0LL;
  v6 = sub_1804FCAFC(a2, (__int64 *)va);
  v7 = (int)sub_180448A24(v6, &v10) >= 0;
  sub_1800D9E60((__int64 *)va);
  if ( v7 )
    sub_18042C93C(*(_QWORD *)(a2 + 8) + *(int *)(a2 + 16), v10, a3);
  sub_180008184(&v10);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v10 = 0LL;
    v12 = 0LL;
    sub_180008184(&v10);
    if ( (int)sub_180166890() >= 0 )
    {
      v8 = v10;
      sub_180008184((__int64 *)va);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, (__int64 *)va) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
    }
    sub_180008184((__int64 *)va);
    sub_180008184(&v10);
  }
  return sub_1800D9E60((__int64 *)a2);
}
