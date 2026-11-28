/*
 * XREFs of sub_180011C90 @ 0x180011C90
 * Callers:
 *     sub_1800126A0 @ 0x1800126A0 (sub_1800126A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180011C90(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, __int64, _QWORD *); // rdi

  *a4 = 0LL;
  result = 2147942487LL;
  if ( (unsigned __int64)a2 < *(_QWORD *)(a1 + 80) )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 72) + 8LL * a2);
    return (**v5)(v5, a3, a4);
  }
  return result;
}
