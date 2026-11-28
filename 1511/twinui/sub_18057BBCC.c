/*
 * XREFs of sub_18057BBCC @ 0x18057BBCC
 * Callers:
 *     sub_18054FEB4 @ 0x18054FEB4 (sub_18054FEB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057BBCC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const IID *, _QWORD *); // rdi

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &stru_1806232A8, a3);
  }
  if ( *(_WORD *)a1 == 9 )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 8);
    if ( v4 )
      return (**v4)(v4, &stru_1806232A8, a3);
  }
  return result;
}
