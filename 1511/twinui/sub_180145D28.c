/*
 * XREFs of sub_180145D28 @ 0x180145D28
 * Callers:
 *     sub_1800C0F20 @ 0x1800C0F20 (sub_1800C0F20.c)
 *     sub_1802B8ED0 @ 0x1802B8ED0 (sub_1802B8ED0.c)
 *     sub_1802B9090 @ 0x1802B9090 (sub_1802B9090.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180145D28(__int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
