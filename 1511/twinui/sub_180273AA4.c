/*
 * XREFs of sub_180273AA4 @ 0x180273AA4
 * Callers:
 *     sub_1802734C0 @ 0x1802734C0 (sub_1802734C0.c)
 *     sub_180273550 @ 0x180273550 (sub_180273550.c)
 *     sub_1802738E4 @ 0x1802738E4 (sub_1802738E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802536E0 @ 0x1802536E0 (sub_1802536E0.c)
 */

__int64 __fastcall sub_180273AA4(__int64 *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]

  v10 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Data.Json.JsonValue", 0x1Cu, 0x1Bu);
  v4 = sub_1802536E0(v10, a1 + 1);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v5 = a1[1];
    sub_180008184(&v8);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, a2, &v8);
    if ( v4 >= 0 )
    {
      v6 = v8;
      sub_180008184(a1);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 96LL))(v6, a1);
    }
    sub_180008184(&v8);
  }
  return (unsigned int)v4;
}
