/*
 * XREFs of sub_1804C85E4 @ 0x1804C85E4
 * Callers:
 *     sub_1804CEBA0 @ 0x1804CEBA0 (sub_1804CEBA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C8C68 @ 0x1804C8C68 (sub_1804C8C68.c)
 */

__int64 __fastcall sub_1804C85E4(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  sub_180008184(a2);
  result = sub_1804C8C68(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, a2);
  return result;
}
