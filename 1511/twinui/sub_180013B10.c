/*
 * XREFs of sub_180013B10 @ 0x180013B10
 * Callers:
 *     sub_18016E010 @ 0x18016E010 (sub_18016E010.c)
 * Callees:
 *     sub_180017EE0 @ 0x180017EE0 (sub_180017EE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013B10(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, __int64, _QWORD *); // rdi
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD *); // rsi

  *a4 = 0LL;
  result = 2147942487LL;
  if ( (unsigned __int64)a2 < *(_QWORD *)(a1 + 120) )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 112) + 8LL * a2);
    v6 = **v5;
    if ( (char *)v6 == (char *)sub_180017EE0 )
      return sub_180017EE0(v5, a3, a4);
    else
      return v6(v5, a3, a4);
  }
  return result;
}
