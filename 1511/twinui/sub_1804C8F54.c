/*
 * XREFs of sub_1804C8F54 @ 0x1804C8F54
 * Callers:
 *     sub_1804CBD80 @ 0x1804CBD80 (sub_1804CBD80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C8E14 @ 0x1804C8E14 (sub_1804C8E14.c)
 */

__int64 __fastcall sub_1804C8F54(__int64 a1, __int64 *a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 result; // rax

  sub_180008184(a2);
  result = sub_1804C8E14(a1, v4, v5);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2);
  return result;
}
