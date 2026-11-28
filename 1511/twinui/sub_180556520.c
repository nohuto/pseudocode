/*
 * XREFs of sub_180556520 @ 0x180556520
 * Callers:
 *     sub_1805564B4 @ 0x1805564B4 (sub_1805564B4.c)
 *     sub_1805760EC @ 0x1805760EC (sub_1805760EC.c)
 *     sub_1805761E8 @ 0x1805761E8 (sub_1805761E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180556520(_QWORD *a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _WORD *))(*(_QWORD *)*a1 + 24LL))(*a1, a2, a3);
  if ( (int)result >= 0 && !*a3 )
    return 2147943568LL;
  return result;
}
