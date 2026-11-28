/*
 * XREFs of sub_18054E8A4 @ 0x18054E8A4
 * Callers:
 *     sub_1804B7F68 @ 0x1804B7F68 (sub_1804B7F68.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054E77C @ 0x18054E77C (sub_18054E77C.c)
 */

__int64 sub_18054E8A4(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  _QWORD *v3; // r14
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  _QWORD *v10; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD *);
  v3 = v10;
  *a3 = 2;
  *v3 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, (__int64 *)va);
  if ( (int)result >= 0 )
    return sub_18054E77C(v8, v6, a3, v7, v3);
  return result;
}
