/*
 * XREFs of sub_18052E2D0 @ 0x18052E2D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052E2D0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, __int64, __int64); // rdi

  result = 2147942487LL;
  if ( (unsigned __int64)a2 < *(_QWORD *)(a1 + 24) )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(*(_QWORD *)(a1 + 16) + 8LL * a2);
    return (**v5)(v5, a3, a4);
  }
  return result;
}
