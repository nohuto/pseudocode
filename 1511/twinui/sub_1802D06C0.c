/*
 * XREFs of sub_1802D06C0 @ 0x1802D06C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D1234 @ 0x1802D1234 (sub_1802D1234.c)
 */

__int64 __fastcall sub_1802D06C0(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned int v5; // esi

  result = sub_1802D1234();
  v5 = 0;
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = a2 == 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 56LL))(*(_QWORD *)(a1 + 104), v5);
  }
  return result;
}
