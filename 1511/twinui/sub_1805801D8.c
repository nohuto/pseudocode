/*
 * XREFs of sub_1805801D8 @ 0x1805801D8
 * Callers:
 *     sub_18057FFAC @ 0x18057FFAC (sub_18057FFAC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805801D8(_QWORD *a1, __int64 a2, bool *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 192LL))(a2, *a1);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)*a1 == 0;
  return result;
}
