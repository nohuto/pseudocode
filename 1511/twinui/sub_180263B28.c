/*
 * XREFs of sub_180263B28 @ 0x180263B28
 * Callers:
 *     sub_180263A2C @ 0x180263A2C (sub_180263A2C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020B718 @ 0x18020B718 (sub_18020B718.c)
 */

__int64 __fastcall sub_180263B28(void *a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18020B718(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64))(*(_QWORD *)qword_180760D88 + 24LL))(
             qword_180760D88,
             a2,
             &xmmword_180620DC0,
             (__int64)a1 + 4);
  return result;
}
