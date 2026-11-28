/*
 * XREFs of sub_1802794B0 @ 0x1802794B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DF4CC @ 0x1801DF4CC (sub_1801DF4CC.c)
 *     sub_18027A7D0 @ 0x18027A7D0 (sub_18027A7D0.c)
 *     sub_18027AA78 @ 0x18027AA78 (sub_18027AA78.c)
 */

__int64 __fastcall sub_1802794B0(_QWORD *a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  __int64 result; // rax
  _QWORD *v10; // rsi

  result = 0LL;
  if ( a2 == a1[72] )
  {
    v10 = a1 - 2;
    result = sub_1801DF4CC((__int64)(a1 - 2), a3, 0LL);
    if ( (int)result >= 0 )
    {
      a1[2] = *a3;
      result = sub_18027A7D0(v10);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(*a1 + 24LL))(a1, a4, a5, a6);
        if ( (int)result >= 0 )
          return sub_18027AA78(v10);
      }
    }
  }
  return result;
}
