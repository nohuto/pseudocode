/*
 * XREFs of sub_18052F14C @ 0x18052F14C
 * Callers:
 *     sub_18052EE94 @ 0x18052EE94 (sub_18052EE94.c)
 * Callees:
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_18003A544 @ 0x18003A544 (sub_18003A544.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18016FBF0 @ 0x18016FBF0 (sub_18016FBF0.c)
 *     sub_18052EDC0 @ 0x18052EDC0 (sub_18052EDC0.c)
 */

__int64 sub_18052F14C(_DWORD a1, _DWORD a2, _DWORD a3, _DWORD a4, char a5, __int64 *a6, ...)
{
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // esi
  __int64 v11; // rdi
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+70h] [rbp+38h] BYREF

  va_start(va, a6);
  v13 = 0LL;
  sub_180030648(&v13);
  v6 = a6;
  v7 = sub_18003A544((__int64 *)va, a6);
  LOBYTE(v8) = a5;
  v10 = sub_18052EDC0(v8, v7, v9, &v13);
  if ( v10 >= 0 )
    v10 = sub_18016FBF0();
  sub_180030648(&v13);
  v11 = *v6;
  if ( *v6 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v10;
}
