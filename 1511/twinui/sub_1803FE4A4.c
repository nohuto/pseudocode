/*
 * XREFs of sub_1803FE4A4 @ 0x1803FE4A4
 * Callers:
 *     sub_1803FEFB8 @ 0x1803FEFB8 (sub_1803FEFB8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 *sub_1803FE4A4(volatile signed __int32 **a1, volatile signed __int32 **a2, __int64 a3, ...)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, volatile signed __int32 *);
  v3 = *a2;
  if ( *a1 != *a2 )
  {
    v8 = *a2;
    sub_180007414((volatile signed __int32 **)va);
    v8 = *a1;
    *a1 = v3;
    sub_180127748((volatile signed __int32 **)va);
  }
  (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, a3);
  result = a1[1];
  if ( result )
  {
    a1[1] = 0LL;
    v8 = result;
    result = (volatile signed __int32 *)sub_18012BE0C((volatile signed __int32 **)va);
  }
  v7 = a1[1];
  if ( v7 )
    return (volatile signed __int32 *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(a1[1]);
  return result;
}
