/*
 * XREFs of sub_1802ABC10 @ 0x1802ABC10
 * Callers:
 *     sub_1802ABACC @ 0x1802ABACC (sub_1802ABACC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020B718 @ 0x18020B718 (sub_18020B718.c)
 */

__int64 __fastcall sub_1802ABC10(void *a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18020B718(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64))(*(_QWORD *)qword_180760D88 + 24LL))(
             qword_180760D88,
             a2,
             &iid,
             (__int64)a1 + 4);
  return result;
}
